# Select the CAF Make modules only for products that opt into that device stack.
LOCAL_PATH := $(call my-dir)
ifeq ($(TARGET_PUDDING_CAF_STACK),true)
include $(call first-makefiles-under,$(LOCAL_PATH))
endif
