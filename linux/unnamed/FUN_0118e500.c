// FUN_0118e500  Linux 0x118e500

void FUN_0118e500(hkVariant *param_1,hkVariant *param_2)

{
  short *psVar1;
  hkUFloat8 *phVar2;
  hkUFloat8 hStack_2d;
  float fStack_2c;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"friction");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"friction");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(ahStack_28,0);
  fStack_2c = (float)(int)*psVar1 * 0.00390625;
  hkUFloat8::operator=(&hStack_2d,&fStack_2c);
  phVar2 = (hkUFloat8 *)hkClassMemberAccessor::asInt8(ahStack_18,0);
  *phVar2 = hStack_2d;
  return;
}

