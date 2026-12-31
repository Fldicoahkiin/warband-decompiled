// FUN_1007ce100  macOS 0x1007ce100

undefined2 * FUN_1007ce100(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = (param_3 + param_2) * 4;
  uVar5 = (iVar1 + 0x38) * param_1 + 0x3fU & 0xfffffff0;
  uVar4 = 0x10;
  if (((((0x10 < (int)uVar5) && (uVar4 = 0x20, 0x20 < (int)uVar5)) &&
       (uVar4 = 0x30, 0x30 < (int)uVar5)) &&
      (((uVar4 = 0x40, 0x40 < (int)uVar5 && (uVar4 = 0x60, 0x60 < (int)uVar5)) &&
       ((uVar4 = 0x80, 0x80 < (int)uVar5 &&
        ((uVar4 = 0xa0, 0xa0 < (int)uVar5 && (uVar4 = 0xc0, 0xc0 < (int)uVar5)))))))) &&
     ((uVar4 = 0x100, 0x100 < (int)uVar5 &&
      (((((uVar4 = 0x140, 0x140 < (int)uVar5 && (uVar4 = 0x200, 0x200 < (int)uVar5)) &&
         (uVar4 = 0x280, 0x280 < (int)uVar5)) &&
        ((uVar4 = 0x400, 0x400 < (int)uVar5 && (uVar4 = 0x800, 0x800 < (int)uVar5)))) &&
       ((uVar4 = 0x1000, 0x1000 < (int)uVar5 && (uVar4 = 0x2000, 0x1fff < (int)uVar5)))))))) {
    uVar4 = uVar5;
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined2 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),uVar4);
  puVar3[1] = (short)uVar5;
  puVar3[3] = (short)param_1;
  *(char *)(puVar3 + 4) = (char)param_2;
  *(char *)((long)puVar3 + 9) = (char)param_3;
  puVar3[6] = param_4;
  *(char *)(puVar3 + 5) = (char)iVar1 + '\x18';
  puVar3[8] = 0;
  puVar3[9] = 3;
  *(undefined4 *)(puVar3 + 0x16) = 0;
  *(undefined8 *)(puVar3 + 0x12) = 0;
  *(undefined8 *)(puVar3 + 0xe) = 0;
  *(undefined8 *)(puVar3 + 10) = 0;
  *puVar3 = 0x1e;
  puVar3[2] = 0;
  return puVar3;
}

