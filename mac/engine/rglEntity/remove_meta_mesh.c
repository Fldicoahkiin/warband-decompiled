// rglEntity::remove_meta_mesh(rglMeta_mesh*)  macOS 0x100a12d1c

void FUN_100a12d1c(long param_1,void *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x108);
  lVar2 = *(long *)(param_1 + 0x110) - lVar1;
  if (lVar2 != 0) {
    uVar3 = 0;
    do {
      if (*(void **)(lVar1 + uVar3 * 8) == param_2) {
        *(undefined8 *)(lVar1 + uVar3 * 8) = *(undefined8 *)(*(long *)(param_1 + 0x110) + -8);
        *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x110) + -8;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)(lVar2 >> 3));
  }
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_10090b22e(param_2);
  operator_delete(param_2);
  return;
}

