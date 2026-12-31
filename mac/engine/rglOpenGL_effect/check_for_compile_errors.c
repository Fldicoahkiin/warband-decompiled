// rglOpenGL_effect::check_for_compile_errors(char const*, unsigned int)  macOS 0x100a534b6

void FUN_100a534b6(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  int local_30;
  int local_2c;
  
  puVar1 = PTR____glewGetShaderiv_100c10730;
  (**(code **)PTR____glewGetShaderiv_100c10730)(param_2,0x8b81,&local_30);
  if (local_30 == 0) {
    local_2c = 0;
    (**(code **)puVar1)(param_2,0x8b84,&local_2c);
    iVar2 = local_2c;
    if (1 < (long)local_2c) {
      pvVar3 = operator_new__((long)local_2c);
      (**(code **)PTR____glewGetShaderInfoLog_100c10728)(param_2,iVar2,0,pvVar3);
      FUN_100a66fbe("Shader compiling error on %s \n%s\n",param_1,pvVar3);
      operator_delete__(pvVar3);
    }
    FUN_100905408(param_2);
  }
  return;
}

