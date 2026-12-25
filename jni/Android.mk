LOCAL_PATH := $(call my-dir)
include $(CLEAR_VARS)

LOCAL_MODULE := zygisk
LOCAL_SRC_FILES := main.cpp
LOCAL_C_INCLUDES := $(LOCAL_PATH) $(LOCAL_PATH)/zygisk
LOCAL_CPPFLAGS := -std=c++17 -fno-exceptions
LOCAL_LDFLAGS += -llog

include $(BUILD_SHARED_LIBRARY)
