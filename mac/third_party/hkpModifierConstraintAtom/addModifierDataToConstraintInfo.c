// hkpModifierConstraintAtom::addModifierDataToConstraintInfo(hkpConstraintInfo&, unsigned char&) const  macOS 0x1007d2a50

undefined8 FUN_1007d2a50(ushort *param_1,long param_2,byte *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_c;
  
  uVar1 = *param_1;
  switch(uVar1) {
  case 0x1f:
    *param_3 = *param_3 | 8;
    break;
  case 0x20:
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x60;
    *param_3 = *param_3 | 1;
    break;
  case 0x21:
    *param_3 = *param_3 | 0x10;
    break;
  case 0x22:
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x60;
    *param_3 = *param_3 | 4;
    break;
  case 0x23:
    uVar2 = 0;
    if (0x1e < uVar1) {
      do {
        puVar3 = param_1;
        param_1 = *(ushort **)(puVar3 + 0xc);
        uVar1 = *param_1;
      } while (0x1e < uVar1);
      uVar2 = puVar3[9];
    }
    if ((uVar1 != 1) && (uVar1 != 0x1e)) {
      local_c = 0;
      FUN_100835210(param_1,uVar2,local_28);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - local_1c;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - local_20;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) - local_24;
    }
    break;
  case 0x24:
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xe0;
    *param_3 = *param_3 | 2;
  }
  return 0;
}

