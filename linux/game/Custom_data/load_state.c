// Custom_data::load_state(rglIO_Stream&)  Linux 0xedc080

/* Custom_data::load_state(rglIO_Stream&) */

void __thiscall Custom_data::load_state(Custom_data *this,rglIO_Stream *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  void *__src;
  size_t __n;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
  puVar6 = *(undefined8 **)(this + 8);
  uVar3 = (ulong)local_44;
  uVar1 = (long)puVar6 - *(long *)this >> 3;
  if (uVar1 < uVar3) {
    uVar3 = uVar3 - uVar1;
    if ((ulong)(*(long *)(this + 0x10) - (long)puVar6 >> 3) < uVar3) {
      if (0x1fffffffffffffff - uVar1 < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_default_append");
      }
      uVar5 = uVar3;
      if (uVar3 <= uVar1) {
        uVar5 = uVar1;
      }
      uVar2 = uVar1 + uVar5;
      if ((CARRY8(uVar1,uVar5)) || (0x1fffffffffffffff < uVar2)) {
        lVar8 = -8;
        uVar2 = 0x1fffffffffffffff;
      }
      else {
        lVar8 = uVar2 * 8;
      }
      __dest = (void *)FUN_00ebb0e0(uVar2);
      __src = *(void **)this;
      __n = *(long *)(this + 8) - (long)__src;
      if ((long)__n >> 3 != 0) {
        memmove(__dest,__src,__n);
        __src = *(void **)this;
      }
      uVar1 = uVar3;
      puVar6 = (undefined8 *)(__n + (long)__dest);
      do {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      if (__src != (void *)0x0) {
        ::operator_delete(__src);
      }
      *(void **)this = __dest;
      *(undefined8 **)(this + 8) = (undefined8 *)(__n + (long)__dest) + uVar3;
      *(long *)(this + 0x10) = lVar8 + (long)__dest;
    }
    else {
      uVar1 = uVar3;
      puVar4 = puVar6;
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      *(undefined8 **)(this + 8) = puVar6 + uVar3;
    }
  }
  else if (uVar3 < uVar1) {
    *(ulong *)(this + 8) = *(long *)this + uVar3 * 8;
  }
  lVar8 = 0;
  iVar7 = 0;
  if (0 < local_44) {
    do {
      lVar9 = lVar8 + *(long *)this;
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
      (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar9);
    } while (iVar7 < local_44);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

