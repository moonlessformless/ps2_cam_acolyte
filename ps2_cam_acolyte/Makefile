CXX ?= clang++
CXXFLAGS ?= -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -Wno-format-security -DNDEBUG
SDL_CFLAGS := $(shell sdl2-config --cflags)
SDL_LIBS := $(shell sdl2-config --libs)
SDL_PREFIX := $(shell sdl2-config --prefix)

INCLUDES := \
	-I../third_party/pine/src \
	-I../third_party/glm \
	-I../third_party/readerwriterqueue \
	-I../third_party/imgui \
	-I../third_party/imgui/backends \
	-I../third_party/stb_image \
	$(SDL_CFLAGS)

SRCS := \
	../third_party/imgui/backends/imgui_impl_sdl2.cpp \
	../third_party/imgui/backends/imgui_impl_sdlrenderer2.cpp \
	../third_party/imgui/imgui.cpp \
	../third_party/imgui/imgui_draw.cpp \
	../third_party/imgui/imgui_tables.cpp \
	../third_party/imgui/imgui_widgets.cpp \
	controller.cpp \
	main.cpp \
	misc_ui_views.cpp \
	playback.cpp \
	preferences.cpp \
	ps2.cpp \
	ps2_commands.cpp \
	ui_host.cpp \
	ui_view.cpp \
	utils.cpp \
	$(wildcard games/*.cpp)

BUILD_DIR := build
OBJS := $(patsubst %.cpp,$(BUILD_DIR)/%.o,$(subst ../third_party/,third_party/,$(SRCS)))
TARGET := ps2_cam_acolyte
APP_BUNDLE := "PS2 Cam Acolyte.app"

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^ $(SDL_LIBS) -Wl,-rpath,$(SDL_PREFIX)/lib

$(BUILD_DIR)/third_party/%.o: ../third_party/%.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

$(BUILD_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

app: $(TARGET)
	@mkdir -p $(APP_BUNDLE)/Contents/MacOS $(APP_BUNDLE)/Contents/Resources
	@cp $(TARGET) $(APP_BUNDLE)/Contents/MacOS/$(TARGET)
	@cp ../third_party/sdl_gamecontrollerdb/gamecontrollerdb.txt $(APP_BUNDLE)/Contents/Resources/gamecontrollerdb.txt
	@printf '%s\n' \
		'<?xml version="1.0" encoding="UTF-8"?>' \
		'<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">' \
		'<plist version="1.0">' \
		'<dict>' \
		'    <key>CFBundleDevelopmentRegion</key><string>en</string>' \
		'    <key>CFBundleExecutable</key><string>ps2_cam_acolyte</string>' \
		'    <key>CFBundleIdentifier</key><string>com.moonlessformless.ps2-cam-acolyte</string>' \
		'    <key>CFBundleInfoDictionaryVersion</key><string>6.0</string>' \
		'    <key>CFBundleName</key><string>PS2 Cam Acolyte</string>' \
		'    <key>CFBundlePackageType</key><string>APPL</string>' \
		'    <key>CFBundleShortVersionString</key><string>0.04</string>' \
		'    <key>CFBundleVersion</key><string>0.04</string>' \
		'    <key>NSHighResolutionCapable</key><true/>' \
		'</dict>' \
		'</plist>' > $(APP_BUNDLE)/Contents/Info.plist
	@codesign --force --deep --sign - $(APP_BUNDLE)
	@codesign --force --sign - $(TARGET)

clean:
	rm -rf $(BUILD_DIR) $(TARGET) $(APP_BUNDLE)

.PHONY: all app clean
