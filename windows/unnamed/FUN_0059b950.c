// FUN_0059b950  Windows 0x59b950

int * FUN_0059b950(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  undefined4 param_6,float *param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined1 *puVar3;
  undefined1 auStack_1d0 [128];
  undefined4 uStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_148;
  int *piStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined4 local_128;
  undefined1 auStack_98 [148];
  int *piStack_4;
  
  uStack_13c = (float *)0x1678;
  puStack_140 = (undefined1 *)0x59b964;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_13c = param_2;
    puStack_140 = (undefined1 *)0x59b97a;
    piVar2 = (int *)FUN_0059afe0();
  }
  uStack_13c = (float *)&local_128;
  local_128 = 0xff000000;
  puStack_140 = (undefined1 *)0x59b99a;
  (**(code **)(*piVar2 + 0xbc))();
  puStack_140 = auStack_1d0 + 0xa4;
  piStack_144 = (int *)0x59b9af;
  (**(code **)(*piVar2 + 0xc0))();
  if ((((*param_1 == -1.0) && (*param_2 == -1.0)) && (*param_3 == 0.0)) &&
     (((*param_4 == 0.0 && (*param_5 == 0.0)) && (*param_7 == 0.0)))) {
    piStack_144 = (int *)&DAT_007c50e0;
    puStack_148 = (undefined1 *)0x59ba36;
    FUN_00452e60();
    puVar3 = auStack_1d0;
    FUN_004544a0(auStack_98,&local_128);
    FUN_004544a0(puVar3,unaff_retaddr);
    FUN_00457160();
    piStack_144 = (int *)0x59ba87;
    FUN_00452ed0();
    piStack_144 = (int *)0x59ba90;
    FUN_00452ed0();
  }
  else {
    piStack_144 = (int *)(auStack_1d0 + 0xa0);
    puStack_148 = (undefined1 *)0x59baaf;
    FUN_00456bf0();
    piStack_144 = (int *)(auStack_1d0 + 0xa0);
    puStack_148 = (undefined1 *)0x59bad3;
    (**(code **)(*piVar2 + 0x84))();
    puStack_148 = auStack_1d0 + 0x9c;
    puStack_14c = (undefined1 *)0x59baed;
    (**(code **)(*piVar2 + 0x7c))();
    puStack_14c = auStack_1d0 + 0x98;
    uStack_150 = 0x59bb0f;
    (**(code **)(*piVar2 + 0x74))();
    piVar2[0x58b] = (int)*param_7;
  }
  puStack_148 = (undefined1 *)0x59bb2b;
  piStack_144 = piVar2;
  (**(code **)(*piStack_4 + 0xf0))();
  return piVar2;
}

