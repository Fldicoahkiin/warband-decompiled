// Mission::get_swing_power(int const&, int const&, bool) const  Linux 0xfe35e0

/* Mission::get_swing_power(int const&, int const&, bool) const */

void __thiscall Mission::get_swing_power(Mission *this,int *param_1,int *param_2,bool param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  undefined8 local_38;
  long local_30;
  
  uVar1 = *param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (-1 < (int)uVar1) {
    cVar3 = Agent::is_charging((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8))
                              );
    if (cVar3 == '\0') {
      lVar4 = (ulong)(*param_1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8);
      iVar2 = *(int *)(lVar4 + 0x1d0);
      if ((((((iVar2 == 3) <= param_3) && (iVar2 != 0)) && ((!param_3 || (iVar2 != 3)))) &&
          (((*(int *)(lVar4 + 0x120) < 0 && (uVar1 = *param_2, -1 < (int)uVar1)) &&
           ((int)uVar1 < *(int *)(this + 0xc))))) &&
         (lVar5 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8),
         *(int *)(lVar5 + 8) != 0)) {
        local_38 = CONCAT44(*(float *)(lVar5 + 0x48) - *(float *)(lVar4 + 0x48),
                            *(float *)(lVar5 + 0x44) - *(float *)(lVar4 + 0x44));
        rglVec2::normalize((rglVec2 *)&local_38);
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

