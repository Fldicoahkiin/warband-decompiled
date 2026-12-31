// rglFont::get_word_width(unsigned int*, int, int const&, int const&) const  Windows 0x41b350

float10 FUN_0041b350(int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_98;
  undefined4 local_90 [36];
  
  local_98 = 0.0;
  iVar4 = *param_3;
  iVar2 = *param_4;
  bVar1 = false;
  if (iVar4 < iVar2) {
    do {
      if (param_2 <= iVar4) break;
      if (bVar1) {
        if (*(int *)(param_1 + iVar4 * 4) == 0x3e) {
          bVar1 = false;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + iVar4 * 4);
        if (iVar3 == 0x3c) {
          iVar3 = iVar4 + 5;
          if ((((iVar3 < iVar2) && (iVar3 < param_2)) && (*(int *)(param_1 + 4 + iVar4 * 4) == 0x69)
              ) && (((*(int *)(param_1 + 8 + iVar4 * 4) == 0x6d &&
                     (*(int *)(param_1 + 0xc + iVar4 * 4) == 0x67)) &&
                    (*(int *)(param_1 + 0x10 + iVar4 * 4) == 0x3d)))) {
            FUN_00452e40(local_90);
            if (iVar3 < *param_4) {
              do {
                if (param_2 <= iVar3) goto LAB_0041b41e;
                FUN_00453220(*(undefined1 *)(param_1 + iVar3 * 4));
                iVar4 = iVar3 + 1;
                if (*(int *)(param_1 + iVar4 * 4) == 0x3e) {
                  iVar3 = iVar3 + 2;
                  goto LAB_0041b41e;
                }
                iVar3 = iVar4;
              } while (iVar4 < *param_4);
              FUN_00452ed0();
            }
            else {
LAB_0041b41e:
              FUN_00452ed0();
              iVar4 = iVar3;
            }
          }
          else {
            bVar1 = true;
          }
        }
        else {
          if (iVar3 == 9) {
            iVar2 = FUN_00624870();
            fVar5 = (float10)iVar2 * (float10)0.25 + (float10)0.4000000059604645;
          }
          else {
            fVar5 = (float10)FUN_0041b2d0(iVar3);
            fVar5 = fVar5 + (float10)local_98;
          }
          local_98 = (float)fVar5;
        }
      }
      iVar2 = *param_4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return (float10)local_98;
}

