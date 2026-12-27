#pragma once

#include <godot_cpp/classes/ref_counted.hpp>

using namespace godot;

class KbsTest : public RefCounted {
	GDCLASS(KbsTest, RefCounted)

protected:
	static void _bind_methods();

public:
	String hello() const;
};
