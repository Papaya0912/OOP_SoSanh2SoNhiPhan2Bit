################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
CPP_SRCS += \
../AndGate.cpp \
../BinaryGate.cpp \
../Connector.cpp \
../LogicGate.cpp \
../NotGate.cpp \
../OrGate.cpp \
../SoSanh2Bit.cpp \
../SoSanh2Bit_main.cpp \
../UnaryGate.cpp \
../XnorGate.cpp 

OBJS += \
./AndGate.o \
./BinaryGate.o \
./Connector.o \
./LogicGate.o \
./NotGate.o \
./OrGate.o \
./SoSanh2Bit.o \
./SoSanh2Bit_main.o \
./UnaryGate.o \
./XnorGate.o 

CPP_DEPS += \
./AndGate.d \
./BinaryGate.d \
./Connector.d \
./LogicGate.d \
./NotGate.d \
./OrGate.d \
./SoSanh2Bit.d \
./SoSanh2Bit_main.d \
./UnaryGate.d \
./XnorGate.d 


# Each subdirectory must supply rules for building sources it contributes
%.o: ../%.cpp subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C++ Compiler'
	g++ -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


