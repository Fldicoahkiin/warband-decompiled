// rglQuad::box_min_()  macOS 0x10090bfac

ulong FUN_10090bfac(long param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  ulong uVar7;
  float fVar8;
  
  iVar1 = *(int *)(param_1 + 0x120);
  if ((long)iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("box_min_","/Users/admin/Develop/MBExp/Program/src/../../rgl/rglBody.h",0x2dd,
                  "num_edges > 0");
  }
  uVar5 = *(ulong *)(param_1 + 0x50);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar5;
  uVar7 = *(ulong *)(param_1 + 0x58);
  if (iVar1 != 1) {
    pfVar4 = (float *)(param_1 + 0x68);
    lVar3 = 1;
    do {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulong *)(pfVar4 + -2);
      auVar6 = minps(auVar6,auVar2);
      uVar5 = auVar6._0_8_;
      fVar8 = (float)uVar7;
      if (*pfVar4 <= (float)uVar7) {
        fVar8 = *pfVar4;
      }
      uVar7 = (ulong)(uint)fVar8;
      lVar3 = lVar3 + 1;
      pfVar4 = pfVar4 + 4;
    } while (lVar3 < iVar1);
  }
  return uVar5;
}

