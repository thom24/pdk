# File: ip_fma_component.mk
#       This file is component include make file of ip fma .
# List of variables set in this file and their purpose:
# <mod>_RELPATH        - This is the relative path of the module, typically from
#                        top-level directory of the package
# <mod>_PATH           - This is the absolute path of the module. It derives from
#                        absolute path of the top-level directory (set in env.mk)
#                        and relative path set above
# <mod>_INCLUDE        - This is the path that has interface header files of the
#                        module. This can be multiple directories (space separated)
# <mod>_PKG_LIST       - Names of the modules (and sub-modules) that are a part
#                        part of this module, including itself.
# <mod>_BOARD_DEPENDENCY - "yes": means the code for this module depends on
#                             platform and the compiled obj/lib has to be kept
#                             under <platform> directory
#                             "no" or "" or if this variable is not defined: means
#                             this module has no platform dependent code and hence
#                             the obj/libs are not kept under <platform> dir.
# <mod>_CORE_DEPENDENCY     - "yes": means the code for this module depends on
#                             core and the compiled obj/lib has to be kept
#                             under <core> directory
#                             "no" or "" or if this variable is not defined: means
#                             this module has no core dependent code and hence
#                             the obj/libs are not kept under <core> dir.
# <mod>_APP_STAGE_FILES     - List of source files that belongs to the module
#                             <mod>, but that needs to be compiled at application
#                             build stage (in the context of the app). This is
#                             primarily for link time configurations or if the
#                             source file is dependent on options/defines that are
#                             application dependent. This can be left blank or
#                             not defined at all, in which case, it means there
#                             no source files in the module <mod> that are required
#                             to be compiled in the application build stage.
#

# C7X MMA SAFETY EXAMPLE APP

ip_fma_EXAMPLE_LIST = 

C7X_RTOS_LIST       = $(DEFAULT_RTOS_LIST)

c7x_mma_SOCLIST   = j721e j721s2 j784s4 j742s2
c7x_mma_BOARDLIST = j721e_evm j721s2_evm j784s4_evm j742s2_evm 
c7x_mma_BOARDLIST = j721e_evm j721s2_evm j784s4_evm j742s2_evm
c7x_mma_CORELIST  = c7x_1 



define C7X_MMA_TESTAPP_RULE

export c7x_mma_error_injection_testapp_$(1)_COMP_LIST = c7x_mma_error_injection_testapp_$(1)
c7x_mma_error_injection_testapp_$(1)_RELPATH = ti/ip_fma/examples/c7x_mma_error_injection
c7x_mma_error_injection_testapp_$(1)_PATH = $(PDK_INSTALL_PATH)/ti/ip_fma/examples/c7x_mma_error_injection
export c7x_mma_error_injection_testapp_$(1)_BOARD_DEPENDENCY = yes
export c7x_mma_error_injection_testapp_$(1)_CORE_DEPENDENCY = yes
export c7x_mma_error_injection_testapp_$(1)_XDC_CONFIGURO = $(if $(findstring tirtos, $(1)), yes, no)
export c7x_mma_error_injection_testapp_$(1)_MAKEFILE = -f makefile BUILD_OS_TYPE=$(1)
c7x_mma_error_injection_testapp_$(1)_PKG_LIST = c7x_mma_error_injection_testapp_$(1)
c7x_mma_error_injection_testapp_$(1)_INCLUDE = $(c7x_mma_error_injection_testapp_$(1)_PATH)
export c7x_mma_error_injection_testapp_$(1)_BOARDLIST = $(filter $(DEFAULT_BOARDLIST_$(1)), $(c7x_mma_BOARDLIST))
export c7x_mma_error_injection_testapp_$(1)_$(SOC)_CORELIST = $(filter $(DEFAULT_$(SOC)_CORELIST_$(1)), $(c7x_mma_CORELIST))
export c7x_mma_error_injection_testapp_$(1)_SBL_APPIMAGEGEN = yes
ip_fma_EXAMPLE_LIST += c7x_mma_error_injection_testapp_$(1)
endef


C7X_MMA_TESTAPP_MACRO_LIST := $(foreach curos, $(C7X_RTOS_LIST), $(call C7X_MMA_TESTAPP_RULE,$(curos)))

$(eval ${C7X_MMA_TESTAPP_MACRO_LIST})


export ip_fma_EXAMPLE_LIST




