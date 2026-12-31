// rglResource_manager::get_dynamic_material(rglString const&, rglString const&, unsigned int)  Windows 0x4429d0

undefined4 * __thiscall
FUN_004429d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puStack_a8;
  int local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [144];
  
  puVar3 = *(undefined4 **)(param_1 + 0x494);
  local_a4 = param_1;
  if (puVar3 != *(undefined4 **)(param_1 + 0x498)) {
    do {
      cVar2 = FUN_00453140(param_2);
      if (cVar2 != '\0') {
        return (undefined4 *)*puVar3;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x498));
  }
  puVar3 = (undefined4 *)FUN_00623e32();
  if (puVar3 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = 1;
    FUN_0043a800();
  }
  iVar1 = *(int *)(param_1 + 0x4e4);
  puStack_a8 = puVar6;
  iVar4 = FUN_0040f7f0(iVar1,*(undefined4 *)(iVar1 + 4),&puStack_a8);
  FUN_0043eeb0(1);
  *(int *)(iVar1 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  FUN_00452fb0(puVar6 + 1,param_2);
  puVar6[0x29] = param_4;
  FUN_00452fb0(puVar6 + 0x2a,param_3);
  uStack_a0 = 0x3f800000;
  uStack_9c = 0x3f800000;
  uStack_98 = 0x3f800000;
  puVar6[0x54] = 0;
  puVar6[0x55] = 0;
  puVar6[0x56] = 0;
  puVar6[0x57] = 0;
  puVar6[0x58] = 0;
  puVar6[0x52] = 0x3f800000;
  puVar6[0x4e] = 0x3f800000;
  puVar6[0x4f] = 0x3f800000;
  puVar6[0x50] = 0x3f800000;
  puVar6[0x51] = uStack_94;
  uVar5 = FUN_0043d9f0(puVar6 + 0x2a);
  puVar6[0x53] = uVar5;
  puStack_a8 = (undefined4 *)0x0;
  FUN_00452e60("dynamic_material");
  FUN_00441980(puVar6,auStack_90,&puStack_a8);
  FUN_00452ed0();
  return puVar6;
}

