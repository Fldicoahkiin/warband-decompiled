// Server_network::get_agent_priority_multiplier(int const&, int const&) const  Linux 0xea08c0

/* Server_network::get_agent_priority_multiplier(int const&, int const&) const */

float __thiscall
Server_network::get_agent_priority_multiplier(Server_network *this,int *param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_XMM6_Da;
  float in_XMM7_Da;
  float in_XMM8_Da;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *param_1;
  fVar6 = 10.0;
  if (-1 < (int)uVar1) {
    if ((int)uVar1 < *(int *)(cur_mission + 0xc)) {
      lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
      if (*(int *)(lVar4 + 8) != 0) {
        if (uVar1 == *(uint *)(cur_mission + 0xd0)) {
          fVar6 = 10000.0;
        }
        else {
          uVar1 = (&DAT_031272fc)[(long)*param_2 * 0x40f2];
          if ((((int)uVar1 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar1)) ||
             (lVar5 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
             *(int *)(lVar5 + 8) == 0)) {
            lVar5 = (long)*param_2 * 0x103c8;
            bVar3 = false;
            fVar8 = *(float *)(&DAT_03127460 + lVar5);
            fVar7 = *(float *)(&DAT_03127464 + lVar5);
            fVar10 = *(float *)(&DAT_03127468 + lVar5);
          }
          else {
            bVar3 = true;
            fVar8 = *(float *)(lVar5 + 0x44);
            fVar7 = *(float *)(lVar5 + 0x48);
            fVar10 = *(float *)(lVar5 + 0x4c);
            in_XMM8_Da = (float)*(undefined8 *)(lVar5 + 0x9478);
            in_XMM7_Da = (float)((ulong)*(undefined8 *)(lVar5 + 0x9478) >> 0x20);
            in_XMM6_Da = (float)*(undefined8 *)(lVar5 + 0x9480);
          }
          fVar7 = *(float *)(lVar4 + 0x48) - fVar7;
          fVar8 = *(float *)(lVar4 + 0x44) - fVar8;
          fVar10 = *(float *)(lVar4 + 0x4c) - fVar10;
          fVar6 = fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
          fVar9 = SQRT(fVar6);
          if (NAN(fVar9)) {
            fVar9 = sqrtf(fVar6);
          }
          if (1e-10 < fVar9) {
            fVar6 = 1.0 / fVar9;
            fVar8 = fVar8 * fVar6;
            fVar7 = fVar7 * fVar6;
            fVar10 = fVar10 * fVar6;
          }
          else {
            fVar10 = 0.0;
            fVar7 = 1.0;
            fVar8 = 0.0;
          }
          fVar6 = 1000.0;
          if ((10.0 <= fVar9) && (fVar6 = 70.0 / (fVar9 + 10.0), fVar6 = fVar6 * fVar6, bVar3)) {
            fVar8 = fVar8 * in_XMM8_Da + fVar7 * in_XMM7_Da + fVar10 * in_XMM6_Da;
            if (fVar8 <= 0.5) {
              if (fVar8 < 0.0) {
                fVar6 = fVar6 * 0.2;
              }
            }
            else {
              fVar6 = fVar6 * (fVar8 * 3.0 + 1.0);
            }
          }
        }
      }
    }
  }
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar6;
}

