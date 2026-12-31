// hkpWorld::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*) const  Windows 0x6a7350

void __thiscall
FUN_006a7350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtworldLinCast";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if ((*(int *)(param_1 + 0x58) == 0) || (*(char *)(*(int *)(param_1 + 0x58) + 0x18) != '\0')) {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x78) + 8;
    }
    FUN_0077b160(*(undefined4 *)(param_1 + 0x54),param_2,param_3,iVar4,*(int *)(param_1 + 0x74),
                 *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x6c),0,param_4,param_5);
  }
  else {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x78) + 8;
    }
    FUN_006d1010(param_2,param_3,iVar4,*(int *)(param_1 + 0x74),
                 *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x6c),param_4,param_5);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

