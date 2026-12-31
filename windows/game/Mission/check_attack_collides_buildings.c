// Mission::check_attack_collides_buildings(rglVec3*, rglCapsule&, rglVec3&, rglBody_part*&, bool const&)  Windows 0x4e7e60

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_004e7e60(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,char *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iStack_8028;
  undefined1 auStack_8024 [16];
  undefined4 uStack_8014;
  undefined4 uStack_8010;
  undefined4 uStack_800c;
  undefined4 uStack_8008;
  undefined4 auStack_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x4e7e6a;
  uVar1 = (**(code **)(*param_2 + 0x28))();
  uVar2 = (**(code **)(*param_2 + 0x2c))();
  puVar4 = &DAT_01208116;
  if (*param_5 != '\0') {
    puVar4 = &DAT_0120811e;
  }
  FUN_00449460(uVar1,uVar2,puVar4,auStack_8000,&iStack_8028);
  iVar5 = 0;
  if (0 < iStack_8028) {
    do {
      iVar3 = FUN_00414470(param_2,auStack_8000[iVar5],1,auStack_8024);
      if (iVar3 != 0) {
        *param_3 = uStack_8014;
        param_3[1] = uStack_8010;
        param_3[2] = uStack_800c;
        uVar1 = auStack_8000[iVar5];
        param_3[3] = uStack_8008;
        *param_4 = uVar1;
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iStack_8028);
  }
  return 0;
}

