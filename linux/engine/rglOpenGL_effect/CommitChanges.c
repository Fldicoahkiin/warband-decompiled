// rglOpenGL_effect::CommitChanges()  Linux 0xe52620

/* rglOpenGL_effect::CommitChanges() */

undefined8 __thiscall rglOpenGL_effect::CommitChanges(rglOpenGL_effect *this)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  _Rb_tree_node_base *p_Var4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    if ((*(int *)(this + 0x3bc) != 0) && (lVar5 = *(long *)(this + 0x3b0), lVar5 != 0)) {
      lVar3 = (long)*(int *)(this + 0x3b8);
      iVar2 = *(int *)(lVar5 + 0x1d4 + lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(int *)(this + 0x3bc),DAT_044901f0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1d4 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_044901c0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1d8 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490230);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1d8 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490200);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1dc + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490270);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1dc + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490240);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1e0 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044902b0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1e0 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490280);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1e4 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044902f0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1e4 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_044902c0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1e8 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490330);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1e8 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490300);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1ec + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490370);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1ec + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490340);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1f0 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044903b0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1f0 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490380);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 500 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044903f0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 500 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_044903c0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      if (DAT_04490818 != 0) {
        iVar2 = *(int *)(lVar5 + 0x238 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490830);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x238 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_04490820,0,DAT_04490818);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490858 != 0) {
        iVar2 = *(int *)(lVar5 + 0x23c + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490870);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x23c + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_04490860,0,DAT_04490858);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490898 != 0) {
        iVar2 = *(int *)(lVar5 + 0x240 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044908b0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x240 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_044908a0,0,DAT_04490898);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_044908d8 != 0) {
        iVar2 = *(int *)(lVar5 + 0x244 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044908f0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x244 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_044908e0,0,DAT_044908d8);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490918 != 0) {
        iVar2 = *(int *)(lVar5 + 0x248 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490930);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x248 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_04490920,0,DAT_04490918);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490958 != 0) {
        iVar2 = *(int *)(lVar5 + 0x24c + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490970);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x24c + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_04490960,0,DAT_04490958);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490998 != 0) {
        iVar2 = *(int *)(lVar5 + 0x250 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044909b0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x250 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_044909a0,0,DAT_04490998);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_044909d8 != 0) {
        iVar2 = *(int *)(lVar5 + 0x254 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044909f0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x254 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_044909e0,0,DAT_044909d8);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490a18 != 0) {
        iVar2 = *(int *)(lVar5 + 600 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490a30);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 600 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_04490a20,0,DAT_04490a18);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490b58 != 0) {
        iVar2 = *(int *)(lVar5 + 0x26c + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490b70);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x26c + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniformMatrix4fv)(iVar2,DAT_04490b60,0,DAT_04490b58);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_0448fed8 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1a4 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_0448fef0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1a4 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_0448fee0,DAT_0448fed8);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_0448ff18 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1a8 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_0448ff30);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1a8 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_0448ff20,DAT_0448ff18);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      iVar2 = *(int *)(lVar5 + 0x1ac + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_0448ff70);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1ac + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_0448ff50);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      if (DAT_0448ff98 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1b0 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_0448ffb0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1b0 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_0448ffa0,DAT_0448ff98);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_0448ffd8 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1b4 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_0448fff0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1b4 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_0448ffe0,DAT_0448ffd8);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490018 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1b8 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490030);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1b8 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490020,DAT_04490018);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490058 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1bc + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490070);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1bc + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490060,DAT_04490058);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490098 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1c0 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044900b0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1c0 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_044900a0,DAT_04490098);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      iVar2 = *(int *)(lVar5 + 0x1c4 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044900f0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1c4 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_044900d0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1d0 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044901b0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1d0 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490190);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1c8 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490130);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1c8 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490110);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1f8 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490430);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1f8 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490400);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x1fc + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490470);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x1fc + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490450);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      if (DAT_04490498 != 0) {
        iVar2 = *(int *)(lVar5 + 0x200 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044904b0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x200 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_044904a0,DAT_04490498);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      iVar2 = *(int *)(lVar5 + 0x204 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044904f0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x204 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_044904d0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      if (DAT_04490508 != 0) {
        iVar2 = *(int *)(lVar5 + 0x208 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490530);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x208 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform1iv)(iVar2,DAT_04490520,DAT_04490508);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490558 != 0) {
        iVar2 = *(int *)(lVar5 + 0x20c + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490570);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x20c + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490560,DAT_04490558);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490598 != 0) {
        iVar2 = *(int *)(lVar5 + 0x210 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044905b0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x210 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_044905a0,DAT_04490598);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_044905d8 != 0) {
        iVar2 = *(int *)(lVar5 + 0x214 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044905f0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x214 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_044905e0,DAT_044905d8);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490618 != 0) {
        iVar2 = *(int *)(lVar5 + 0x218 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490630);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x218 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490620,DAT_04490618);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490658 != 0) {
        iVar2 = *(int *)(lVar5 + 0x21c + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490670);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x21c + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490660,DAT_04490658);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490698 != 0) {
        iVar2 = *(int *)(lVar5 + 0x220 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044906b0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x220 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_044906a0,DAT_04490698);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_044906d8 != 0) {
        iVar2 = *(int *)(lVar5 + 0x224 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044906f0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x224 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_044906e0,DAT_044906d8);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490158 != 0) {
        iVar2 = *(int *)(lVar5 + 0x1cc + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490170);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x1cc + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490160,DAT_04490158);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      iVar2 = *(int *)(lVar5 + 0x228 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490730);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x228 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490710);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x22c + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490770);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x22c + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490750);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x230 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044907b0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x230 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490790);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x234 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_044907f0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x234 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_044907c0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      if (DAT_04490a58 != 0) {
        iVar2 = *(int *)(lVar5 + 0x25c + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490a70);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x25c + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490a60,DAT_04490a58);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      if (DAT_04490a98 != 0) {
        iVar2 = *(int *)(lVar5 + 0x260 + (long)(int)lVar3 * 0xd0);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490ab0);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
          *(int *)(lVar5 + 0x260 + lVar3 * 0xd0) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490aa0,DAT_04490a98);
          lVar3 = (long)*(int *)(this + 0x3b8);
          lVar5 = *(long *)(this + 0x3b0);
        }
      }
      iVar2 = *(int *)(lVar5 + 0x264 + (long)(int)lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490af0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
        *(int *)(lVar5 + 0x264 + lVar3 * 0xd0) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1f)(DAT_04490ad0);
        lVar3 = (long)*(int *)(this + 0x3b8);
        lVar5 = *(long *)(this + 0x3b0);
      }
      iVar2 = *(int *)(lVar5 + 0x268 + lVar3 * 0xd0);
      if (iVar2 == -2) {
        iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490b30);
        *(int *)((long)*(int *)(this + 0x3b8) * 0xd0 + *(long *)(this + 0x3b0) + 0x268) = iVar2;
      }
      if (-1 < iVar2) {
        (*__glewUniform1i)(iVar2,DAT_04490b00);
      }
      if (DAT_04490b98 != 0) {
        iVar2 = *(int *)((long)*(int *)(this + 0x3b8) * 0xd0 + *(long *)(this + 0x3b0) + 0x270);
        if (iVar2 == -2) {
          iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),DAT_04490bb0);
          *(int *)((long)*(int *)(this + 0x3b8) * 0xd0 + *(long *)(this + 0x3b0) + 0x270) = iVar2;
        }
        if (-1 < iVar2) {
          (*__glewUniform4fv)(iVar2,DAT_04490ba0,DAT_04490b98);
        }
      }
    }
    for (p_Var4 = *(_Rb_tree_node_base **)(this + 0x308);
        p_Var4 != (_Rb_tree_node_base *)(this + 0x2f8);
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      lVar3 = *(long *)(p_Var4 + 0x48);
      lVar5 = *(long *)(p_Var4 + 0x40);
      lVar6 = 0;
      uVar7 = 1;
      if ((lVar3 - lVar5 >> 4) * -0x5555555555555555 != 0) {
        while( true ) {
          piVar1 = (int *)(lVar5 + lVar6);
          if ((*piVar1 == *(int *)(this + 0x3bc)) && (-1 < piVar1[2])) {
            (*__glewUniform1i)(piVar1[2],piVar1[4]);
            lVar5 = *(long *)(p_Var4 + 0x40);
            lVar3 = *(long *)(p_Var4 + 0x48);
          }
          lVar6 = lVar6 + 0x30;
          if ((ulong)((lVar3 - lVar5 >> 4) * -0x5555555555555555) <= uVar7) break;
          uVar7 = uVar7 + 1;
        }
      }
    }
    for (p_Var4 = *(_Rb_tree_node_base **)(this + 0x338);
        p_Var4 != (_Rb_tree_node_base *)(this + 0x328);
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      lVar3 = *(long *)(p_Var4 + 0x48);
      lVar5 = *(long *)(p_Var4 + 0x40);
      lVar6 = 0;
      uVar7 = 1;
      if ((lVar3 - lVar5 >> 4) * -0x5555555555555555 != 0) {
        while( true ) {
          piVar1 = (int *)(lVar5 + lVar6);
          if ((*piVar1 == *(int *)(this + 0x3bc)) && (-1 < piVar1[2])) {
            (*__glewUniform1f)(piVar1[8]);
            lVar5 = *(long *)(p_Var4 + 0x40);
            lVar3 = *(long *)(p_Var4 + 0x48);
          }
          lVar6 = lVar6 + 0x30;
          if ((ulong)((lVar3 - lVar5 >> 4) * -0x5555555555555555) <= uVar7) break;
          uVar7 = uVar7 + 1;
        }
      }
    }
    for (p_Var4 = *(_Rb_tree_node_base **)(this + 0x368);
        p_Var4 != (_Rb_tree_node_base *)(this + 0x358);
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      lVar3 = *(long *)(p_Var4 + 0x48);
      lVar5 = *(long *)(p_Var4 + 0x40);
      lVar6 = 0;
      uVar7 = 1;
      if ((lVar3 - lVar5 >> 4) * -0x5555555555555555 != 0) {
        while( true ) {
          piVar1 = (int *)(lVar5 + lVar6);
          if ((*piVar1 == *(int *)(this + 0x3bc)) && (-1 < piVar1[2])) {
            (*__glewUniform4fv)(piVar1[2],1,*(undefined8 *)(piVar1 + 10));
            lVar5 = *(long *)(p_Var4 + 0x40);
            lVar3 = *(long *)(p_Var4 + 0x48);
          }
          lVar6 = lVar6 + 0x30;
          if ((ulong)((lVar3 - lVar5 >> 4) * -0x5555555555555555) <= uVar7) break;
          uVar7 = uVar7 + 1;
        }
      }
    }
    for (p_Var4 = *(_Rb_tree_node_base **)(this + 0x398);
        (_Rb_tree_node_base *)(this + 0x388) != p_Var4;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      lVar3 = *(long *)(p_Var4 + 0x48);
      lVar5 = *(long *)(p_Var4 + 0x40);
      lVar6 = 0;
      uVar7 = 1;
      if ((lVar3 - lVar5 >> 4) * -0x5555555555555555 != 0) {
        while( true ) {
          piVar1 = (int *)(lVar5 + lVar6);
          if ((*piVar1 == *(int *)(this + 0x3bc)) && (-1 < piVar1[2])) {
            (*__glewUniformMatrix4fv)(piVar1[2],1,0,*(undefined8 *)(piVar1 + 10));
            lVar5 = *(long *)(p_Var4 + 0x40);
            lVar3 = *(long *)(p_Var4 + 0x48);
          }
          lVar6 = lVar6 + 0x30;
          if ((ulong)((lVar3 - lVar5 >> 4) * -0x5555555555555555) <= uVar7) break;
          uVar7 = uVar7 + 1;
        }
      }
    }
  }
  else if (iVar2 == 2) {
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"postFX_sampler0");
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,0);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"postFX_sampler1");
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,1);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"postFX_sampler2");
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,2);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"postFX_sampler3");
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,3);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"postFX_sampler4");
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,4);
    }
    if (*(long *)(this + 0xb8) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"color_value");
      *(int *)(this + 0x98) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniform4fv)(iVar2,*(undefined4 *)(this + 0x9c),*(undefined8 *)(this + 0xb8));
      }
    }
    if (*(long *)(this + 0xe0) != 0) {
      iVar2 = (*__glewGetUniformLocation)
                        (*(undefined4 *)(this + 0x3bc),"g_HalfPixel_ViewportSizeInv");
      *(int *)(this + 0xc0) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniform4fv)(iVar2,*(undefined4 *)(this + 0xc4),*(undefined8 *)(this + 0xe0));
      }
    }
    if (*(long *)(this + 0x180) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"output_gamma");
      *(int *)(this + 0x160) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniform4fv)(iVar2,*(undefined4 *)(this + 0x164),*(undefined8 *)(this + 0x180));
      }
    }
    if (*(long *)(this + 0x1a8) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"output_gamma_inv");
      *(int *)(this + 0x188) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniform4fv)(iVar2,*(undefined4 *)(this + 0x18c),*(undefined8 *)(this + 0x1a8));
      }
    }
    if (*(long *)(this + 0x1d0) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"postfx_editor_vector");
      *(int *)(this + 0x1b0) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniform4fv)(iVar2,*(undefined4 *)(this + 0x1b4),*(undefined8 *)(this + 0x1d0));
      }
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"showing_ranged_data");
    *(int *)(this + 0x1d8) = iVar2;
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,*(undefined4 *)(this + 0x1e0));
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"g_HDR_frameTime");
    *(int *)(this + 0xe8) = iVar2;
    if (-1 < iVar2) {
      (*__glewUniform1f)(*(undefined4 *)(this + 0x100),iVar2);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"g_DOF_Focus");
    *(int *)(this + 0x110) = iVar2;
    if (-1 < iVar2) {
      (*__glewUniform1f)(*(undefined4 *)(this + 0x128),iVar2);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"g_DOF_Range");
    *(int *)(this + 0x138) = iVar2;
    if (-1 < iVar2) {
      (*__glewUniform1f)(*(undefined4 *)(this + 0x150),iVar2);
    }
  }
  else if (iVar2 == 1) {
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"diffuse_texture");
    if (-1 < iVar2) {
      (*__glewUniform1i)(iVar2,9);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"alpha_ref");
    *(int *)(this + 0x200) = iVar2;
    if (-1 < iVar2) {
      (*__glewUniform1f)(*(undefined4 *)(this + 0x218),iVar2);
    }
    iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"far_clip");
    *(int *)(this + 0x228) = iVar2;
    if (-1 < iVar2) {
      (*__glewUniform1f)(*(undefined4 *)(this + 0x240),iVar2);
    }
    if (*(long *)(this + 0x298) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"matWorldViewProj");
      *(int *)(this + 0x278) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniformMatrix4fv)
                  (iVar2,*(undefined4 *)(this + 0x27c),0,*(undefined8 *)(this + 0x298));
      }
    }
    if (*(long *)(this + 0x270) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"matViewProj");
      *(int *)(this + 0x250) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniformMatrix4fv)
                  (iVar2,*(undefined4 *)(this + 0x254),0,*(undefined8 *)(this + 0x270));
      }
    }
    if (*(long *)(this + 0x2c0) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"matWorldView");
      *(int *)(this + 0x2a0) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniformMatrix4fv)
                  (iVar2,*(undefined4 *)(this + 0x2a4),0,*(undefined8 *)(this + 0x2c0));
      }
    }
    if (*(long *)(this + 0x2e8) != 0) {
      iVar2 = (*__glewGetUniformLocation)(*(undefined4 *)(this + 0x3bc),"matWorldArray");
      *(int *)(this + 0x2c8) = iVar2;
      if (-1 < iVar2) {
        (*__glewUniformMatrix4fv)
                  (iVar2,*(undefined4 *)(this + 0x2cc),0,*(undefined8 *)(this + 0x2e8));
      }
    }
  }
  return 0;
}

