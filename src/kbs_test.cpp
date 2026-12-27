#include "kbs_test.h"

#include <godot_cpp/core/class_db.hpp>

void KbsTest::_bind_methods() {
	ClassDB::bind_method(D_METHOD("hello"), &KbsTest::hello);
}

String KbsTest::hello() const {
	return "KBS C++ ready!";
}
