// thunk_FUN_100806e90  macOS 0x100807130

undefined1 * thunk_FUN_100806e90(undefined8 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  *param_1 = &PTR_FUN_100dbc1d0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  puVar1 = (undefined1 *)((long)param_1 + 0x16c);
  lVar3 = 0;
  do {
    uVar4 = 1;
    iVar2 = (int)lVar3;
    if ((((((0x10 < iVar2) && (uVar4 = 2, 0x20 < iVar2)) && (uVar4 = 3, 0x30 < iVar2)) &&
         ((uVar4 = 4, 0x40 < iVar2 && (uVar4 = 5, 0x60 < iVar2)))) &&
        ((uVar4 = 6, 0x80 < iVar2 && ((uVar4 = 7, 0xa0 < iVar2 && (uVar4 = 8, 0xc0 < iVar2)))))) &&
       ((uVar4 = 9, 0x100 < iVar2 && (uVar4 = 10, 0x140 < iVar2)))) {
      uVar4 = (ulong)((0x200 < iVar2) + 0xb);
    }
    *puVar1 = (char)uVar4;
    *(int *)((long)param_1 + uVar4 * 4 + 0x128) = iVar2;
    lVar3 = lVar3 + 0x10;
    puVar1 = puVar1 + 1;
  } while (lVar3 != 0x290);
  *(undefined4 *)(param_1 + 0x33) = 0xd;
  *(undefined4 *)((long)param_1 + 0x15c) = 0x400;
  *(undefined4 *)((long)param_1 + 0x19c) = 0xe;
  *(undefined4 *)(param_1 + 0x2c) = 0x800;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)((long)param_1 + 0x1a4) = 0xf;
  *(undefined4 *)((long)param_1 + 0x164) = 0x1000;
  param_1[0x35] = 0x1000000010;
  param_1[0x36] = 0x1000000010;
  *(undefined4 *)(param_1 + 0x2d) = 0x2000;
  param_1[1] = 0;
  return puVar1;
}

