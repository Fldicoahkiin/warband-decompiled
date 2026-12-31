// Face_key_constraint* std::__uninitialized_default_n_1<true>::__uninit_default_n<Face_key_constraint*, unsigned long>(Face_key_constraint*, unsigned long)  Linux 0xf506e0

/* Face_key_constraint*
   std::__uninitialized_default_n_1<true>::__uninit_default_n<Face_key_constraint*, unsigned
   long>(Face_key_constraint*, unsigned long) */

Face_key_constraint *
std::__uninitialized_default_n_1<true>::__uninit_default_n<Face_key_constraint*,unsigned_long>
          (Face_key_constraint *param_1,ulong param_2)

{
  Face_key_constraint *pFVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long in_FS_OFFSET;
  undefined8 local_218 [63];
  undefined8 local_1c;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  puVar4 = local_218;
  for (lVar2 = 0x40; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)puVar4 = 0;
  if (param_2 != 0) {
    pFVar1 = param_1;
    uVar6 = param_2;
    do {
      *(undefined8 *)pFVar1 = local_218[0];
      *(undefined8 *)(pFVar1 + 0x1fc) = local_1c;
      lVar2 = (long)pFVar1 - (long)((ulong)(pFVar1 + 8) & 0xfffffffffffffff8);
      uVar6 = uVar6 - 1;
      puVar4 = (undefined8 *)((long)local_218 - lVar2);
      puVar5 = (undefined8 *)((ulong)(pFVar1 + 8) & 0xfffffffffffffff8);
      for (uVar3 = (ulong)((int)lVar2 + 0x204U >> 3); uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      pFVar1 = pFVar1 + 0x204;
    } while (uVar6 != 0);
    param_1 = param_1 + param_2 * 0x204;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

