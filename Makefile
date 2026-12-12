
THEOS ?= $(HOME)/theos

TARGET := iphone:clang:latest:14.0
ARCHS := arm64 arm64e

include $(THEOS)/makefiles/common.mk

TWEAK_NAME := HPlus

HPlus_FILES := $(wildcard Files/*.x)
HPlus_CFLAGS := -fobjc-arc -I$(THEOS_PROJECT_DIR)/Headers
HPlus_INSTALL_PATH = /Library/MobileSubstrate/DynamicLibraries
HPlus_FRAMEWORKS := UIKit Foundation QuartzCore Photos

include $(THEOS_MAKE_PATH)/tweak.mk
