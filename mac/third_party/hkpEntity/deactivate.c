// hkpEntity::deactivate()  macOS 0x1007c3080

void FUN_1007c3080(long param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x128);
  if ((lVar4 == 0) || ((*(ushort *)(lVar4 + 0x31) & 0x400) == 0)) {
    return;
  }
  if ((*(ushort *)(lVar4 + 0x31) & 5) != 0) {
    uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x114);
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x114) = 0;
    puVar1 = (ushort *)(*(long *)(param_1 + 0x128) + 0x31);
    *puVar1 = *puVar1 & 0xfff3;
    *(ushort *)(*(long *)(param_1 + 0x128) + 0x31) =
         *(ushort *)(*(long *)(param_1 + 0x128) + 0x31) & 0xfffc | 1;
    FUN_1007ae730(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x128));
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x114) = uVar2;
    lVar4 = *(long *)(param_1 + 0x128);
  }
  lVar3 = 0;
  if (0 < *(int *)(lVar4 + 0x68)) {
    do {
      lVar4 = *(long *)(*(long *)(lVar4 + 0x60) + lVar3 * 8);
      *(undefined4 *)(lVar4 + 0x25c) = 0x7f7fffee;
      *(undefined4 *)(lVar4 + 0x26c) = 0x7f7fffee;
      lVar3 = lVar3 + 1;
      lVar4 = *(long *)(param_1 + 0x128);
    } while ((int)lVar3 < *(int *)(lVar4 + 0x68));
  }
  FUN_1007ae8d0(*(undefined8 *)(param_1 + 0x10));
  return;
}

