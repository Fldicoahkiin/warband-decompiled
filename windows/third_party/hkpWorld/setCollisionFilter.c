// hkpWorld::setCollisionFilter(hkpCollisionFilter*, hkBool, hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode)  Windows 0x6ab7e0

void __thiscall
FUN_006ab7e0(int param_1,undefined4 *param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  LPVOID this;
  
  if (param_2 == (undefined4 *)0x0) {
    this = TlsGetValue(DAT_02dad240);
    param_2 = (undefined4 *)FUN_00645ab0(this,0x30,0x28);
    *(undefined2 *)(param_2 + 1) = 0x30;
    FUN_0067bd90(param_2);
    *param_2 = hkpNullCollisionFilter::vftable;
    param_2[2] = hkpNullCollisionFilter::vftable;
    param_2[3] = hkpNullCollisionFilter::vftable;
    param_2[4] = hkpNullCollisionFilter::vftable;
    param_2[5] = hkpNullCollisionFilter::vftable;
    param_2[8] = 1;
  }
  else {
    FUN_00644790((int)param_2);
  }
  FUN_00644830(*(undefined4 **)(param_1 + 0x78));
  *(undefined4 **)(param_1 + 0x78) = param_2;
  *(undefined4 **)(*(int *)(param_1 + 0x74) + 8) = param_2;
  if (param_3 != '\0') {
    FUN_006aaf70(param_4,param_5);
  }
  return;
}

