// rglCapsule::rglCapsule(rglCapsule const&)  macOS 0x100a43a94

undefined8 FUN_100a43a94(long param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  
  plVar3 = *(long **)(param_2 + 6);
  bVar5 = plVar3 == (long *)0x0;
  if (!bVar5) {
    lVar4 = *plVar3;
    *(long *)(param_2 + 6) = lVar4;
    if (lVar4 != 0) goto LAB_100a43b17;
  }
  lVar4 = 0;
  bVar1 = false;
  do {
    if (bVar5) {
      bVar5 = false;
    }
    else if (param_2[4] == param_2[2]) {
      uVar2 = param_2[5];
      plVar3 = (long *)(ulong)uVar2;
      if (uVar2 == param_2[3]) break;
      param_2[4] = *param_2;
      param_2[5] = uVar2 + 1;
      uVar2 = uVar2 + 1 & *(uint *)(param_1 + 0x2c);
      plVar3 = (long *)(ulong)uVar2;
      param_2[5] = uVar2;
    }
    else {
      uVar2 = param_2[4] + 1;
      param_2[4] = uVar2;
      uVar2 = uVar2 & *(uint *)(param_1 + 0x28);
      plVar3 = (long *)(ulong)uVar2;
      param_2[4] = uVar2;
    }
    if (!bVar1) {
      plVar3 = *(long **)(*(long *)(param_1 + 0x20) + (long)(int)param_2[4] * 8);
      lVar4 = plVar3[(int)param_2[5]];
      *(long *)(param_2 + 6) = lVar4;
      if (lVar4 != 0) {
        bVar1 = true;
      }
    }
  } while (!bVar1);
LAB_100a43b17:
  return CONCAT71((int7)((ulong)plVar3 >> 8),lVar4 != 0);
}

