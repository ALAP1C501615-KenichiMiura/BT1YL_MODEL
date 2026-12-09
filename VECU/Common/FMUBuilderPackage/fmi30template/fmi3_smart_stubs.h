/*
 * FMI 3.0 Smart Stub System
 * 
 * This header provides a preprocessor-based override system that allows developers
 * to selectively implement only the functions they need while automatically
 * providing sensible defaults for everything else.
 * 
 * Usage in your wrapper file:
 * 
 * // Define which functions you want to implement
 * #define IMPLEMENT_fmi3DoStep
 * #define IMPLEMENT_fmi3GetFloat64  
 * #define IMPLEMENT_fmi3SetFloat64
 * // ... define only what you need
 * 
 * #include "fmi3_smart_stubs.h"
 * 
 * // Now implement only your defined functions:
 * fmi3Status fmi3DoStep(...) { 
 *     // Your implementation
 * }
 */

#ifndef FMI3_SMART_STUBS_H
#define FMI3_SMART_STUBS_H

#include "fmi3Functions.h"

// Macro to mark unused parameters (works with GCC, Clang, and MSVC)
#ifdef __GNUC__
    #define FMI_UNUSED __attribute__((unused))
#elif defined(_MSC_VER)
    #define FMI_UNUSED __pragma(warning(suppress: 4100))
#else
    #define FMI_UNUSED
#endif

// Alternative approach: Use (void) casting for broader compatibility
#define FMI_SUPPRESS_UNUSED(...) do { \
    (void)sizeof(__VA_ARGS__); \
} while(0)

// =============================================================================
// LIFECYCLE FUNCTIONS
// =============================================================================

#ifndef IMPLEMENT_fmi3InstantiateCoSimulation
fmi3Instance fmi3InstantiateCoSimulation(
    fmi3String instanceName,
    fmi3String instantiationToken,
    fmi3String resourcePath,
    fmi3Boolean visible,
    fmi3Boolean loggingOn,
    fmi3Boolean eventModeUsed,
    fmi3Boolean earlyReturnAllowed,
    const fmi3ValueReference requiredIntermediateVariables[],
    size_t nRequiredIntermediateVariables,
    fmi3InstanceEnvironment instanceEnvironment,
    fmi3LogMessageCallback logMessage,
    fmi3IntermediateUpdateCallback intermediateUpdate) {
    
    // Suppress unused parameter warnings
    (void)instanceName;
    (void)instantiationToken;
    (void)resourcePath;
    (void)visible;
    (void)loggingOn;
    (void)eventModeUsed;
    (void)earlyReturnAllowed;
    (void)requiredIntermediateVariables;
    (void)nRequiredIntermediateVariables;
    (void)instanceEnvironment;
    (void)logMessage;
    (void)intermediateUpdate;
    
    // Default: Create minimal instance
    return calloc(1, sizeof(int)); // Placeholder instance
}
#endif

#ifndef IMPLEMENT_fmi3Terminate
fmi3Status fmi3Terminate(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Always succeed
}
#endif

#ifndef IMPLEMENT_fmi3FreeInstance
void fmi3FreeInstance(fmi3Instance instance) {
    if (instance) free(instance); // Default: Simple cleanup
}
#endif

#ifndef IMPLEMENT_fmi3EnterInitializationMode
fmi3Status fmi3EnterInitializationMode(fmi3Instance instance, fmi3Boolean toleranceDefined, fmi3Float64 tolerance, fmi3Float64 startTime, fmi3Boolean stopTimeDefined, fmi3Float64 stopTime) {
    (void)instance;
    (void)toleranceDefined;
    (void)tolerance;
    (void)startTime;
    (void)stopTimeDefined;
    (void)stopTime;
    return fmi3OK; // Default: Accept initialization
}
#endif

#ifndef IMPLEMENT_fmi3ExitInitializationMode
fmi3Status fmi3ExitInitializationMode(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept exit
}
#endif

#ifndef IMPLEMENT_fmi3Reset
fmi3Status fmi3Reset(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept reset
}
#endif

#ifndef IMPLEMENT_fmi3EnterConfigurationMode
fmi3Status fmi3EnterConfigurationMode(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept configuration mode
}
#endif

#ifndef IMPLEMENT_fmi3ExitConfigurationMode
fmi3Status fmi3ExitConfigurationMode(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept exit from configuration mode
}
#endif

#ifndef IMPLEMENT_fmi3GetDirectionalDerivative
fmi3Status fmi3GetDirectionalDerivative(fmi3Instance instance, const fmi3ValueReference unknowns[], size_t nUnknowns, const fmi3ValueReference knowns[], size_t nKnowns, const fmi3Float64 seed[], size_t nSeed, fmi3Float64 sensitivity[], size_t nSensitivity) {
    (void)instance;
    (void)unknowns;
    (void)nUnknowns;
    (void)knowns;
    (void)nKnowns;
    (void)seed;
    (void)nSeed;
    (void)sensitivity;
    (void)nSensitivity;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetAdjointDerivative
fmi3Status fmi3GetAdjointDerivative(fmi3Instance instance, const fmi3ValueReference unknowns[], size_t nUnknowns, const fmi3ValueReference knowns[], size_t nKnowns, const fmi3Float64 seed[], size_t nSeed, fmi3Float64 sensitivity[], size_t nSensitivity) {
    (void)instance;
    (void)unknowns;
    (void)nUnknowns;
    (void)knowns;
    (void)nKnowns;
    (void)seed;
    (void)nSeed;
    (void)sensitivity;
    (void)nSensitivity;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetVariableDependencies
fmi3Status fmi3GetVariableDependencies(fmi3Instance instance, fmi3ValueReference dependent, size_t elementIndicesOfDependent[], fmi3ValueReference independents[], size_t elementIndicesOfIndependents[], fmi3DependencyKind dependencyKinds[], size_t nDependencies) {
    (void)instance;
    (void)dependent;
    (void)elementIndicesOfDependent;
    (void)independents;
    (void)elementIndicesOfIndependents;
    (void)dependencyKinds;
    (void)nDependencies;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3EnterContinuousTimeMode
fmi3Status fmi3EnterContinuousTimeMode(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept continuous time mode
}
#endif

#ifndef IMPLEMENT_fmi3EnterEventMode
fmi3Status fmi3EnterEventMode(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept event mode
}
#endif

#ifndef IMPLEMENT_fmi3EnterStepMode
fmi3Status fmi3EnterStepMode(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept step mode
}
#endif

// =============================================================================
// SIMULATION FUNCTIONS
// =============================================================================

#ifndef IMPLEMENT_fmi3DoStep
fmi3Status fmi3DoStep(fmi3Instance instance,
                      fmi3Float64 currentCommunicationPoint,
                      fmi3Float64 communicationStepSize,
                      fmi3Boolean noSetFMUStatePriorToCurrentPoint,
                      fmi3Boolean* eventHandlingNeeded,
                      fmi3Boolean* terminateSimulation,
                      fmi3Boolean* earlyReturn,
                      fmi3Float64* lastSuccessfulTime) {
    
    (void)instance;
    (void)noSetFMUStatePriorToCurrentPoint;
    
    // Default: Accept any step
    if (eventHandlingNeeded) *eventHandlingNeeded = fmi3False;
    if (terminateSimulation) *terminateSimulation = fmi3False;
    if (earlyReturn) *earlyReturn = fmi3False;
    if (lastSuccessfulTime) *lastSuccessfulTime = currentCommunicationPoint + communicationStepSize;
    return fmi3OK;
}
#endif

// =============================================================================
// VARIABLE ACCESS FUNCTIONS
// =============================================================================

#ifndef IMPLEMENT_fmi3GetFloat64
fmi3Status fmi3GetFloat64(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Float64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    
    // Default: Return zeros
    for (size_t i = 0; i < nValues; i++) {
        values[i] = 0.0;
    }
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetFloat64
fmi3Status fmi3SetFloat64(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Float64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK; // Default: Accept but ignore
}
#endif

#ifndef IMPLEMENT_fmi3GetInt32
fmi3Status fmi3GetInt32(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Int32 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    
    for (size_t i = 0; i < nValues; i++) {
        values[i] = 0;
    }
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetInt32
fmi3Status fmi3SetInt32(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int32 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetBoolean
fmi3Status fmi3GetBoolean(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Boolean values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    
    for (size_t i = 0; i < nValues; i++) {
        values[i] = fmi3False;
    }
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetBoolean
fmi3Status fmi3SetBoolean(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Boolean values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetString
fmi3Status fmi3GetString(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3String values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    
    for (size_t i = 0; i < nValues; i++) {
        values[i] = "";
    }
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetString
fmi3Status fmi3SetString(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3String values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

// =============================================================================
// ADDITIONAL VARIABLE TYPES
// =============================================================================

#ifndef IMPLEMENT_fmi3GetInt8
fmi3Status fmi3GetInt8(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Int8 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetInt8
fmi3Status fmi3SetInt8(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int8 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetUInt8
fmi3Status fmi3GetUInt8(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3UInt8 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetUInt8
fmi3Status fmi3SetUInt8(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3UInt8 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetInt16
fmi3Status fmi3GetInt16(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Int16 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetInt16
fmi3Status fmi3SetInt16(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int16 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetUInt16
fmi3Status fmi3GetUInt16(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3UInt16 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetUInt16
fmi3Status fmi3SetUInt16(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3UInt16 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetUInt32
fmi3Status fmi3GetUInt32(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3UInt32 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetUInt32
fmi3Status fmi3SetUInt32(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3UInt32 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetInt64
fmi3Status fmi3GetInt64(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Int64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetInt64
fmi3Status fmi3SetInt64(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetUInt64
fmi3Status fmi3GetUInt64(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3UInt64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetUInt64
fmi3Status fmi3SetUInt64(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3UInt64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetBinary
fmi3Status fmi3GetBinary(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, size_t valueSizes[], fmi3Binary values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)valueSizes;
    (void)values;
    (void)nValues;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetBinary
fmi3Status fmi3SetBinary(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const size_t valueSizes[], const fmi3Binary values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)valueSizes;
    (void)values;
    (void)nValues;
    return fmi3Error; // Default: Not supported
}
#endif

// =============================================================================
// UTILITY FUNCTIONS
// =============================================================================

#ifndef IMPLEMENT_fmi3SetDebugLogging
fmi3Status fmi3SetDebugLogging(fmi3Instance instance, fmi3Boolean loggingOn, size_t nCategories, const fmi3String categories[]) {
    (void)instance;
    (void)loggingOn;
    (void)nCategories;
    (void)categories;
    return fmi3OK; // Default: Accept but ignore
}
#endif

#ifndef IMPLEMENT_fmi3GetVersion
const char* fmi3GetVersion(void) {
    return "3.0"; // Default FMI version
}
#endif

// =============================================================================
// FMU STATE MANAGEMENT
// =============================================================================

#ifndef IMPLEMENT_fmi3GetFMUState
fmi3Status fmi3GetFMUState(fmi3Instance instance, fmi3FMUState* FMUState) {
    (void)instance;
    (void)FMUState;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetFMUState
fmi3Status fmi3SetFMUState(fmi3Instance instance, fmi3FMUState FMUState) {
    (void)instance;
    (void)FMUState;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3FreeFMUState
fmi3Status fmi3FreeFMUState(fmi3Instance instance, fmi3FMUState* FMUState) {
    (void)instance;
    (void)FMUState;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SerializedFMUStateSize
fmi3Status fmi3SerializedFMUStateSize(fmi3Instance instance, fmi3FMUState FMUState, size_t* size) {
    (void)instance;
    (void)FMUState;
    (void)size;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SerializeFMUState
fmi3Status fmi3SerializeFMUState(fmi3Instance instance, fmi3FMUState FMUState, fmi3Byte serializedState[], size_t size) {
    (void)instance;
    (void)FMUState;
    (void)serializedState;
    (void)size;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3DeserializeFMUState
fmi3Status fmi3DeserializeFMUState(fmi3Instance instance, const fmi3Byte serializedState[], size_t size, fmi3FMUState* FMUState) {
    (void)instance;
    (void)serializedState;
    (void)size;
    (void)FMUState;
    return fmi3Error; // Default: Not supported
}
#endif

// =============================================================================
// CLOCK AND TIME-BASED FUNCTIONS
// =============================================================================

#ifndef IMPLEMENT_fmi3GetClock
fmi3Status fmi3GetClock(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Clock values[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetClock
fmi3Status fmi3SetClock(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Clock values[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetIntervalDecimal
fmi3Status fmi3GetIntervalDecimal(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Float64 intervals[], fmi3IntervalQualifier qualifiers[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)intervals;
    (void)qualifiers;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetIntervalFraction
fmi3Status fmi3GetIntervalFraction(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3UInt64 counters[], fmi3UInt64 resolutions[], fmi3IntervalQualifier qualifiers[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)counters;
    (void)resolutions;
    (void)qualifiers;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetIntervalDecimal
fmi3Status fmi3SetIntervalDecimal(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Float64 intervals[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)intervals;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetIntervalFraction
fmi3Status fmi3SetIntervalFraction(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3UInt64 counters[], const fmi3UInt64 resolutions[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)counters;
    (void)resolutions;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetShiftDecimal
fmi3Status fmi3GetShiftDecimal(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Float64 shifts[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)shifts;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetShiftFraction
fmi3Status fmi3GetShiftFraction(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3UInt64 counters[], fmi3UInt64 resolutions[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)counters;
    (void)resolutions;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetShiftDecimal
fmi3Status fmi3SetShiftDecimal(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Float64 shifts[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)shifts;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetShiftFraction
fmi3Status fmi3SetShiftFraction(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3UInt64 counters[], const fmi3UInt64 resolutions[]) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)counters;
    (void)resolutions;
    return fmi3Error; // Default: Not supported
}
#endif

// =============================================================================
// DISCRETE STATE FUNCTIONS
// =============================================================================

#ifndef IMPLEMENT_fmi3EvaluateDiscreteStates
fmi3Status fmi3EvaluateDiscreteStates(fmi3Instance instance) {
    (void)instance;
    return fmi3OK; // Default: Accept but do nothing
}
#endif

#ifndef IMPLEMENT_fmi3UpdateDiscreteStates
fmi3Status fmi3UpdateDiscreteStates(fmi3Instance instance, fmi3Boolean* discreteStatesNeedUpdate, fmi3Boolean* terminateSimulation, fmi3Boolean* nominalsOfContinuousStatesChanged, fmi3Boolean* valuesOfContinuousStatesChanged, fmi3Boolean* nextEventTimeDefined, fmi3Float64* nextEventTime) {
    (void)instance;
    if (discreteStatesNeedUpdate) *discreteStatesNeedUpdate = fmi3False;
    if (terminateSimulation) *terminateSimulation = fmi3False;
    if (nominalsOfContinuousStatesChanged) *nominalsOfContinuousStatesChanged = fmi3False;
    if (valuesOfContinuousStatesChanged) *valuesOfContinuousStatesChanged = fmi3False;
    if (nextEventTimeDefined) *nextEventTimeDefined = fmi3False;
    if (nextEventTime) *nextEventTime = 0.0;
    return fmi3OK; // Default: Accept but do nothing
}
#endif

// =============================================================================
// ADVANCED FUNCTIONS (rarely needed for basic Co-Simulation)
// =============================================================================

#ifndef IMPLEMENT_fmi3ActivateModelPartition
fmi3Status fmi3ActivateModelPartition(fmi3Instance instance, fmi3ValueReference clockReference, fmi3Float64 activationTime) {
    (void)instance;
    (void)clockReference;
    (void)activationTime;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3InstantiateScheduledExecution
fmi3Instance fmi3InstantiateScheduledExecution(fmi3String instanceName, fmi3String instantiationToken, fmi3String resourcePath, fmi3Boolean visible, fmi3Boolean loggingOn, fmi3InstanceEnvironment instanceEnvironment, fmi3LogMessageCallback logMessage, fmi3ClockUpdateCallback clockUpdate, fmi3LockPreemptionCallback lockPreemption, fmi3UnlockPreemptionCallback unlockPreemption) {
    (void)instanceName;
    (void)instantiationToken;
    (void)resourcePath;
    (void)visible;
    (void)loggingOn;
    (void)instanceEnvironment;
    (void)logMessage;
    (void)clockUpdate;
    (void)lockPreemption;
    (void)unlockPreemption;
    return NULL; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3CompletedIntegratorStep
fmi3Status fmi3CompletedIntegratorStep(fmi3Instance instance, fmi3Boolean noSetFMUStatePriorToCurrentPoint, fmi3Boolean* enterEventMode, fmi3Boolean* terminateSimulation) {
    (void)instance;
    (void)noSetFMUStatePriorToCurrentPoint;
    (void)enterEventMode;
    (void)terminateSimulation;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetContinuousStates
fmi3Status fmi3GetContinuousStates(fmi3Instance instance, fmi3Float64 continuousStates[], size_t nContinuousStates) {
    (void)instance;
    (void)continuousStates;
    (void)nContinuousStates;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3SetContinuousStates
fmi3Status fmi3SetContinuousStates(fmi3Instance instance, const fmi3Float64 continuousStates[], size_t nContinuousStates) {
    (void)instance;
    (void)continuousStates;
    (void)nContinuousStates;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetDerivatives
fmi3Status fmi3GetDerivatives(fmi3Instance instance, fmi3Float64 derivatives[], size_t nContinuousStates) {
    (void)instance;
    (void)derivatives;
    (void)nContinuousStates;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetEventIndicators
fmi3Status fmi3GetEventIndicators(fmi3Instance instance, fmi3Float64 eventIndicators[], size_t nEventIndicators) {
    (void)instance;
    (void)eventIndicators;
    (void)nEventIndicators;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetNominalsOfContinuousStates
fmi3Status fmi3GetNominalsOfContinuousStates(fmi3Instance instance, fmi3Float64 nominals[], size_t nContinuousStates) {
    (void)instance;
    (void)nominals;
    (void)nContinuousStates;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetNumberOfEventIndicators
fmi3Status fmi3GetNumberOfEventIndicators(fmi3Instance instance, size_t* nEventIndicators) {
    (void)instance;
    (void)nEventIndicators;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetNumberOfContinuousStates
fmi3Status fmi3GetNumberOfContinuousStates(fmi3Instance instance, size_t* nContinuousStates) {
    (void)instance;
    if (nContinuousStates) *nContinuousStates = 0;
    return fmi3OK; // Default: No continuous states in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetContinuousStateDerivatives
fmi3Status fmi3GetContinuousStateDerivatives(fmi3Instance instance, fmi3Float64 derivatives[], size_t nContinuousStates) {
    (void)instance;
    (void)derivatives;
    (void)nContinuousStates;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3SetTime
fmi3Status fmi3SetTime(fmi3Instance instance, fmi3Float64 time) {
    (void)instance;
    (void)time;
    return fmi3OK; // Default: Accept time setting
}
#endif

#ifndef IMPLEMENT_fmi3InstantiateModelExchange
fmi3Instance fmi3InstantiateModelExchange(fmi3String instanceName, fmi3String instantiationToken, fmi3String resourcePath, fmi3Boolean visible, fmi3Boolean loggingOn, fmi3InstanceEnvironment instanceEnvironment, fmi3LogMessageCallback logMessage) {
    (void)instanceName;
    (void)instantiationToken;
    (void)resourcePath;
    (void)visible;
    (void)loggingOn;
    (void)instanceEnvironment;
    (void)logMessage;
    return NULL; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3NewDiscreteStates
fmi3Status fmi3NewDiscreteStates(fmi3Instance instance, fmi3Boolean* discreteStatesNeedUpdate, fmi3Boolean* terminateSimulation, fmi3Boolean* nominalsOfContinuousStatesChanged, fmi3Boolean* valuesOfContinuousStatesChanged, fmi3Boolean* nextEventTimeDefined, fmi3Float64* nextEventTime) {
    (void)instance;
    (void)discreteStatesNeedUpdate;
    (void)terminateSimulation;
    (void)nominalsOfContinuousStatesChanged;
    (void)valuesOfContinuousStatesChanged;
    (void)nextEventTimeDefined;
    (void)nextEventTime;
    return fmi3Error; // Default: Not supported in Co-Simulation
}
#endif

#ifndef IMPLEMENT_fmi3GetFloat32
fmi3Status fmi3GetFloat32(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, fmi3Float32 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    for (size_t i = 0; i < nValues; i++) values[i] = 0.0f;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3SetFloat32
fmi3Status fmi3SetFloat32(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Float32 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)values;
    (void)nValues;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetNumberOfVariableDependencies
fmi3Status fmi3GetNumberOfVariableDependencies(fmi3Instance instance, fmi3ValueReference valueReference, size_t* nDependencies) {
    (void)instance;
    (void)valueReference;
    if (nDependencies) *nDependencies = 0;
    return fmi3OK;
}
#endif

#ifndef IMPLEMENT_fmi3GetOutputDerivatives
fmi3Status fmi3GetOutputDerivatives(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int32 orders[], fmi3Float64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)orders;
    (void)values;
    (void)nValues;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3SetRealInputDerivatives
fmi3Status fmi3SetRealInputDerivatives(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int32 orders[], const fmi3Float64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)orders;
    (void)values;
    (void)nValues;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3GetRealOutputDerivatives
fmi3Status fmi3GetRealOutputDerivatives(fmi3Instance instance, const fmi3ValueReference valueReferences[], size_t nValueReferences, const fmi3Int32 orders[], fmi3Float64 values[], size_t nValues) {
    (void)instance;
    (void)valueReferences;
    (void)nValueReferences;
    (void)orders;
    (void)values;
    (void)nValues;
    return fmi3Error; // Default: Not supported
}
#endif

#ifndef IMPLEMENT_fmi3DoEarlyReturn
fmi3Status fmi3DoEarlyReturn(fmi3Instance instance, fmi3Float64 earlyReturnTime) {
    (void)instance;
    (void)earlyReturnTime;
    return fmi3Error; // Default: Not supported
}
#endif

#endif // FMI3_SMART_STUBS_H

