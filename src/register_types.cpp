#include <gdextension_interface.h>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/godot.hpp>

#include "kbs_test.h"

using namespace godot;

void init_kbs(ModuleInitializationLevel p_level) {
	if (p_level == MODULE_INITIALIZATION_LEVEL_SCENE) {
		GDREGISTER_CLASS(KbsTest);
	}
}

void end_kbs(ModuleInitializationLevel p_level) {
}

extern "C" {
GDExtensionBool GDE_EXPORT kbs_init(GDExtensionInterfaceGetProcAddress p_get, GDExtensionClassLibraryPtr p_library, GDExtensionInitialization *r_init) {
	GDExtensionBinding::InitObject init_obj(p_get, p_library, r_init);
	init_obj.register_initializer(init_kbs);
	init_obj.register_terminator(end_kbs);
	init_obj.set_minimum_library_initialization_level(MODULE_INITIALIZATION_LEVEL_SCENE);
	return init_obj.init();
}
}
