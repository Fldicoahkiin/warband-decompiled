// Game::remove_troops_from_party(int, int, int, bool, bool)  Linux 0xe78c80

/* Game::remove_troops_from_party(int, int, int, bool, bool) */

int __thiscall
Game::remove_troops_from_party
          (Game *this,int param_1,int param_2,int param_3,bool param_4,bool param_5)

{
  rglHash_vector<Party> *this_00;
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  Party *this_01;
  long lVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long in_FS_OFFSET;
  int local_74;
  undefined1 local_68 [40];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  local_74 = -1;
  uVar1 = (uint)param_1 % 0x2717;
  uVar2 = *(uint *)(this + 0x14160);
  uVar12 = (ulong)(int)uVar1;
  lVar13 = 0;
  iVar9 = 0;
  do {
    if (uVar2 <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + (ulong)(uint)param_1 * 8 + 0x870) == param_1))
    {
      uVar2 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_00e78d94:
      lVar5 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar6 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar12 * 8 + 0x870) == param_1) {
        uVar4 = uVar12;
LAB_00e78d8c:
        uVar2 = *(uint *)(this + uVar4 * 8 + 0x874);
        goto LAB_00e78d94;
      }
      uVar4 = (ulong)uVar1;
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
          if (iVar10 != 1000) goto LAB_00e78d8c;
          break;
        }
      } while (iVar10 != 1000);
      lVar5 = 0x582f0;
      lVar6 = -8;
    }
    lVar11 = *(long *)(this + 0x14148);
    if (*(int *)(*(long *)(lVar11 + lVar6) + 0x278 + lVar5) <= iVar9) {
      iVar9 = 0;
      if (-1 < local_74) {
        lVar13 = rglHash_vector<Party>::operator[](this_00,param_1);
        lVar5 = (long)local_74 * 0x20;
        iVar9 = param_3;
        if (*(int *)(*(long *)(lVar13 + 0x260) + lVar5) <= param_3) {
          iVar9 = *(int *)(*(long *)(lVar13 + 0x260) + lVar5);
        }
        if (param_1 == *(int *)(this + 0x738)) {
          this_01 = (Party *)rglHash_vector<Party>::operator[](this_00,param_1);
          piVar8 = (int *)(lVar5 + *(long *)(this_01 + 0x260));
          iVar10 = *piVar8 - iVar9;
          *piVar8 = iVar10;
          if (param_5) {
            piVar8[4] = piVar8[4] - iVar9;
            iVar3 = 0;
            if (-1 < piVar8[4]) {
              iVar3 = piVar8[4];
            }
            piVar8[4] = iVar3;
          }
          else if (iVar10 < piVar8[4]) {
            piVar8[4] = iVar10;
          }
          if (iVar10 < piVar8[5]) {
            piVar8[5] = iVar10;
          }
          if (iVar10 < 1) {
            Party::remove_stack(local_68,this_01,local_74,(int *)(this + 0x164e8));
          }
        }
        else {
          this_01 = (Party *)rglHash_vector<Party>::operator[](this_00,param_1);
          piVar8 = (int *)(lVar5 + *(long *)(this_01 + 0x260));
          iVar10 = *piVar8 - iVar9;
          *piVar8 = iVar10;
          if (param_5) {
            piVar8[4] = piVar8[4] - iVar9;
            iVar3 = 0;
            if (-1 < piVar8[4]) {
              iVar3 = piVar8[4];
            }
            piVar8[4] = iVar3;
          }
          else if (iVar10 < piVar8[4]) {
            piVar8[4] = iVar10;
          }
          if (iVar10 < piVar8[5]) {
            piVar8[5] = iVar10;
          }
          if (iVar10 < 1) {
            Party::remove_stack(local_68,this_01,local_74,(int *)0x0);
          }
        }
        this_01[0x288] = (Party)0x1;
      }
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar9;
    }
    if (*(uint *)(this + 0x14160) <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
      lVar11 = *(long *)(this + 0x14148);
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + (ulong)(uint)param_1 * 8 + 0x870) == param_1))
    {
      uVar2 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_00e78e54:
      lVar5 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar6 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar12 * 8 + 0x870) == param_1) {
        uVar4 = uVar12;
LAB_00e78e4c:
        uVar2 = *(uint *)(this + uVar4 * 8 + 0x874);
        goto LAB_00e78e54;
      }
      uVar4 = (ulong)uVar1;
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
          if (iVar10 != 1000) goto LAB_00e78e4c;
          break;
        }
      } while (iVar10 != 1000);
      lVar5 = 0x582f0;
      lVar6 = -8;
    }
    lVar7 = lVar13 * 0x20;
    if (*(int *)(*(long *)(*(long *)(lVar11 + lVar6) + 0x260 + lVar5) + 4 + lVar7) == param_2) {
      if (param_4) {
        lVar5 = rglHash_vector<Party>::operator[](this_00,param_1);
        if ((*(byte *)(*(long *)(lVar5 + 0x260) + 8 + lVar7) & 1) != 0) goto LAB_00e78f34;
      }
      else {
        lVar5 = rglHash_vector<Party>::operator[](this_00,param_1);
        if ((*(byte *)(*(long *)(lVar5 + 0x260) + 8 + lVar7) & 1) == 0) {
LAB_00e78f34:
          local_74 = iVar9;
        }
      }
    }
    lVar13 = lVar13 + 1;
    uVar2 = *(uint *)(this + 0x14160);
    iVar9 = (int)lVar13;
  } while( true );
}

