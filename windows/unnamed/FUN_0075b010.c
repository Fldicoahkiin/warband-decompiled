// FUN_0075b010  Windows 0x75b010

undefined4 * __thiscall FUN_0075b010(undefined4 *param_1,LONG param_2,LONG param_3)

{
  HANDLE pvVar1;
  
  pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,param_2,param_3,(LPCSTR)0x0);
  *param_1 = pvVar1;
  return param_1;
}

