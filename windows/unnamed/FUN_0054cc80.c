// FUN_0054cc80  Windows 0x54cc80

undefined4 * __thiscall
FUN_0054cc80(void *this,undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined **local_28 [4];
  undefined1 local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  if (&DAT_02c8590a <= *(undefined **)((int)this + 8)) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = 0;
    FUN_004072b0("map/set<T> too long",0x13);
    FUN_0062423e();
    local_28[0] = std::logic_error::vftable;
    local_4 = 0xf;
    local_8 = 0;
    local_18 = 0;
    FUN_00407150(local_44,0,0xffffffff);
    local_28[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_00856b78);
  }
  piVar5 = (int *)FUN_00408b40(*(undefined4 *)((int)this + 4),param_3,*(undefined4 *)((int)this + 4)
                               ,param_4,0);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  if (param_3 == *(undefined4 **)((int)this + 4)) {
    (*(undefined4 **)((int)this + 4))[1] = piVar5;
    **(undefined4 **)((int)this + 4) = piVar5;
    *(int **)(*(int *)((int)this + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)((int)this + 4) + 8)) {
      *(int **)(*(int *)((int)this + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)((int)this + 4)) {
      **(int **)((int)this + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x68);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x68) == '\0') {
        *(undefined1 *)(piVar2 + 0x1a) = 1;
        *(undefined1 *)(iVar4 + 0x68) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x68) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00406110(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x68) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x68) = 0;
        FUN_004061a0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x68) == '\0') {
        *(undefined1 *)(piVar2 + 0x1a) = 1;
        *(undefined1 *)(iVar4 + 0x68) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x68) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004061a0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x68) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x68) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x69) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)((int)this + 4) + 4)) {
          *(int **)(*(int *)((int)this + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x68);
  }
  *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 4) + 0x68) = 1;
  *param_1 = piVar5;
  return param_1;
}

