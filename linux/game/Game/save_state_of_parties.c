// Game::save_state_of_parties(rglIO_Stream&)  Linux 0xf3a410

/* Game::save_state_of_parties(rglIO_Stream&) */

void __thiscall Game::save_state_of_parties(Game *this,rglIO_Stream *param_1)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  Game *pGVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  Game *pGVar12;
  Game *pGVar13;
  long in_FS_OFFSET;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  long local_40;
  
  uVar3 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < *(int *)(this + 0x1412c)) {
    do {
      while( true ) {
        lVar4 = *(long *)(this + 0x14148);
        lVar6 = (ulong)(uVar3 & 0xf) * 0x5e10 + *(long *)(lVar4 + (ulong)(uVar3 >> 4) * 8);
        if (*(int *)(lVar6 + 8) != 2) break;
        iVar9 = *(int *)(lVar6 + 0xc);
        if (iVar9 < 0x2717) {
          iVar1 = *(int *)(this + (long)iVar9 * 8 + 0x870);
          iVar7 = iVar9;
LAB_00f3a4b1:
          if (iVar9 != iVar1) break;
          lVar6 = (long)iVar7;
        }
        else {
          lVar6 = (long)(iVar9 % 0x2717);
          if (iVar9 != *(int *)(this + lVar6 * 8 + 0x870)) {
            iVar10 = 0;
            do {
              iVar10 = iVar10 + 1;
              iVar7 = ((int)lVar6 + 0x4f) % 0x2717;
              lVar6 = (long)iVar7;
              iVar1 = *(int *)(this + lVar6 * 8 + 0x870);
              if (iVar9 == iVar1) break;
            } while (iVar10 != 0x2717);
            goto LAB_00f3a4b1;
          }
        }
        uVar3 = uVar3 + 1;
        local_44 = *(uint *)(this + lVar6 * 8 + 0x874);
        *(undefined4 *)(this + lVar6 * 8 + 0x870) = 0xffffffff;
        *(undefined4 *)(this + lVar6 * 8 + 0x874) = 0xffffffff;
        *(int *)(this + 0x14128) = *(int *)(this + 0x14128) + -1;
        *(undefined4 *)
         ((ulong)(local_44 & 0xf) * 0x5e10 + *(long *)(lVar4 + (ulong)(local_44 >> 4) * 8) + 8) = 0;
        std::vector<int,std::allocator<int>>::push_back
                  ((vector<int,std::allocator<int>> *)(this + 0x14130),(int *)&local_44);
        if (*(int *)(this + 0x1412c) <= (int)uVar3) goto LAB_00f3a520;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < *(int *)(this + 0x1412c));
  }
LAB_00f3a520:
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x1412c);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x14160);
  local_50 = 0;
  if (0 < *(int *)(this + 0x1412c)) {
    do {
      lVar4 = (ulong)(local_50 & 0xf) * 0x5e10 +
              *(long *)(*(long *)(this + 0x14148) + (ulong)(local_50 >> 4) * 8);
      if (*(int *)(lVar4 + 8) == 1) {
        local_44 = 1;
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
        lVar6 = 0;
        iVar9 = 0;
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_50);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0xc);
        (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar4 + 0xb0);
        (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar4 + 0x10);
        (**(code **)(*(long *)param_1 + 0x50))(param_1,lVar4 + 600);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x238);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x234);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x214);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x218);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x2c4);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x300);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x2c8);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x304);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x2cc);
        (**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x2d0);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x30c);
        (**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x310);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x148);
        plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x14c);
        (**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x150);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x278);
        if (0 < *(int *)(lVar4 + 0x278)) {
          do {
            iVar9 = iVar9 + 1;
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar6 + *(long *)(lVar4 + 0x260) + 4);
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar6 + *(long *)(lVar4 + 0x260));
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar6 + *(long *)(lVar4 + 0x260) + 0x10);
            lVar8 = lVar6 + *(long *)(lVar4 + 0x260);
            lVar6 = lVar6 + 0x20;
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar8 + 8);
          } while (iVar9 < *(int *)(lVar4 + 0x278));
        }
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x168);
        (**(code **)(*(long *)param_1 + 0x58))(param_1,lVar4 + 0xa8);
        (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar4 + 0x170);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x224);
        plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x228);
        (**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x22c);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x2d4);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x340);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x344);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x210);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x220);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x27c);
        (**(code **)(*(long *)param_1 + 0x48))(param_1,lVar4 + 0x5e00);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x23c);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x240);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x244);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x248);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x24c);
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4 + 0x250);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x21c);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x2a8);
        (**(code **)(*(long *)param_1 + 0x58))(param_1,lVar4 + 0x2ac);
        local_4c = (int)(*(long *)(lVar4 + 0x298) - *(long *)(lVar4 + 0x290) >> 2);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_4c);
        if (0 < local_4c) {
          lVar6 = 0;
          iVar9 = 0;
          do {
            lVar8 = lVar6 + *(long *)(lVar4 + 0x290);
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 4;
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar8);
          } while (iVar9 < local_4c);
        }
        local_48 = (int)(*(long *)(lVar4 + 0x5418) - *(long *)(lVar4 + 0x5410) >> 2);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_48);
        if (0 < local_48) {
          lVar6 = 0;
          iVar9 = 0;
          do {
            lVar8 = lVar6 + *(long *)(lVar4 + 0x5410);
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 4;
            (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar8);
          } while (iVar9 < local_48);
        }
        lVar6 = lVar4 + 0x5430;
        lVar8 = lVar4 + 0x5470;
        do {
          lVar11 = lVar8 + 0x98;
          (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar8);
          (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar6);
          (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x5df0);
          (**(code **)(*(long *)param_1 + 0x58))(param_1,lVar4 + 0x5df4);
          lVar6 = lVar6 + 4;
          lVar8 = lVar11;
        } while (lVar4 + 0x5df0 != lVar11);
        lVar6 = 0;
        iVar9 = 0;
        local_44 = (uint)(*(long *)(lVar4 + 0x53e0) - *(long *)(lVar4 + 0x53d8) >> 3);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
        if (0 < (int)local_44) {
          do {
            lVar8 = lVar6 + *(long *)(lVar4 + 0x53d8);
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 8;
            (**(code **)(*(long *)param_1 + 0x48))(param_1,lVar8);
          } while (iVar9 < (int)local_44);
        }
      }
      else {
        local_44 = 0;
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
      }
      local_50 = local_50 + 1;
    } while ((int)local_50 < *(int *)(this + 0x1412c));
  }
  lVar4 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
  iVar9 = *(int *)(lVar4 + 0x278);
  if ((ulong)(*(long *)(lVar4 + 0x268) - *(long *)(lVar4 + 0x260) >> 5) < (ulong)(long)iVar9) {
    rglIO_text_stream::operator<<
              ((rglIO_text_stream *)&rgl_log,
               "\nERROR:rgl_assert failed: num_stacks is larger than the real stacks vector\n");
    iVar9 = *(int *)(lVar4 + 0x278);
  }
  lVar6 = 0;
  iVar10 = 0;
  pGVar5 = this + 0x164e8;
  if (0 < iVar9) {
    do {
      local_44 = *(uint *)(*(long *)(lVar4 + 0x260) + 4 + lVar6);
      if (((int)local_44 < 0) || (*(int *)(this + 0x141b0) <= (int)local_44)) {
        plVar2 = (long *)rglIO_text_stream::operator<<
                                   ((rglIO_text_stream *)&rgl_log,
                                    "\nERROR:rgl_assert failed: cur_troop_id:");
        plVar2 = (long *)(**(code **)(*plVar2 + 0x30))(plVar2,&local_44);
        (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
      }
      if ((*(byte *)((long)(int)local_44 * 0x1070 + *(long *)(this + 0x141a8) + 0x268) & 0x10) == 0)
      {
        (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6 + *(long *)(lVar4 + 0x260) + 0x18);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar6 + *(long *)(lVar4 + 0x260) + 0x14);
        pGVar12 = pGVar5;
        if (iVar10 < 0x20) {
          do {
            pGVar13 = pGVar12 + 4;
            (**(code **)(*(long *)param_1 + 0x30))(param_1,pGVar12);
            pGVar12 = pGVar13;
          } while (pGVar13 != pGVar5 + 0x80);
        }
      }
      pGVar5 = pGVar5 + 0x80;
      iVar10 = iVar10 + 1;
      lVar6 = lVar6 + 0x20;
    } while (iVar10 < *(int *)(lVar4 + 0x278));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

