// hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer()  macOS 0x100739b20

void FUN_100739b20(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100db21a0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x19c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x32],*(uint *)((long)param_1 + 0x19c) & 0x3fffffff);
  }
  param_1[0x32] = 0;
  *(undefined4 *)((long)param_1 + 0x19c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x1b0;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100739ba3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}

