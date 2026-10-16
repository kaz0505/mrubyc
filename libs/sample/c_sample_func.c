#include "vm_config.h"
#include "mrubyc.h"

static void c_sampl_twice(mrbc_vm *vm, mrbc_value v[], int argc)
{
  v[0] = mrbc_float_value(vm, to_double(vm, &v[1]) * 2);
}


void mrbc_init_class_sample(void)
{

/* MRBC_AUTOGEN_METHOD_TABLE

    CLASS("MyGeneratedClass")
    FILE("_autogen_module_sample.h")

    METHOD( "twice",	c_sampl_twice )

    */
    #include "_autogen_module_sample.h"
}

