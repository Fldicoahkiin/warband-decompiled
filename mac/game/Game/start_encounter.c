// Game::start_encounter(int, int)  macOS 0x100918f28

undefined8 FUN_100918f28(long param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined8 local_40;
  long local_38;
  
  lVar4 = param_1 + 0x870;
  iVar7 = param_3;
  do {
    iVar5 = iVar7;
    lVar2 = FUN_100909698(lVar4,iVar5);
    iVar7 = *(int *)(lVar2 + 0x2a8);
  } while (-1 < *(int *)(lVar2 + 0x2a8));
  lVar2 = FUN_100909698(lVar4,iVar5);
  iVar7 = *(int *)(param_1 + 0x738);
  if (*(int *)(lVar2 + 0x230) < 0) {
    local_38 = param_1;
    if (iVar7 == param_2) {
      do {
        iVar7 = param_3;
        lVar2 = FUN_100909698(lVar4,iVar7);
        param_1 = local_38;
        param_3 = *(int *)(lVar2 + 0x2a8);
      } while (-1 < *(int *)(lVar2 + 0x2a8));
      *(int *)(local_38 + 0x141b8) = iVar7;
      *(undefined8 *)(local_38 + 0x141bc) = 0xfffe7960;
      lVar2 = FUN_100909698(lVar4,param_2);
      lVar4 = FUN_100909698(lVar4,*(undefined4 *)(param_1 + 0x141b8));
      local_40 = CONCAT44(((float)((ulong)*(undefined8 *)(lVar4 + 0x148) >> 0x20) +
                          (float)((ulong)*(undefined8 *)(lVar2 + 0x148) >> 0x20)) * 0.5,
                          ((float)*(undefined8 *)(lVar4 + 0x148) +
                          (float)*(undefined8 *)(lVar2 + 0x148)) * 0.5);
      iVar5 = *(int *)(param_1 + 0x141b8);
    }
    else if (iVar7 == param_3) {
      if ((0.0 < *(float *)(param_1 + 0x14448)) && (*(int *)(param_1 + 0x1444c) != 0)) {
        return 0;
      }
      do {
        iVar7 = param_2;
        lVar2 = FUN_100909698(lVar4,iVar7);
        param_2 = *(int *)(lVar2 + 0x2a8);
      } while (-1 < *(int *)(lVar2 + 0x2a8));
      *(int *)(param_1 + 0x141b8) = iVar7;
      *(undefined8 *)(param_1 + 0x141bc) = 0x1fffe7960;
      lVar2 = FUN_100909698(lVar4,param_3);
      lVar4 = FUN_100909698(lVar4,*(undefined4 *)(param_1 + 0x141b8));
      local_40 = CONCAT44(((float)((ulong)*(undefined8 *)(lVar4 + 0x148) >> 0x20) +
                          (float)((ulong)*(undefined8 *)(lVar2 + 0x148) >> 0x20)) * 0.5,
                          ((float)*(undefined8 *)(lVar4 + 0x148) +
                          (float)*(undefined8 *)(lVar2 + 0x148)) * 0.5);
      iVar5 = *(int *)(param_1 + 0x141b8);
      param_2 = param_3;
    }
    else {
      lVar2 = FUN_100909698(lVar4,param_2);
      lVar4 = FUN_100909698(lVar4,iVar5);
      local_40 = CONCAT44(((float)((ulong)*(undefined8 *)(lVar4 + 0x148) >> 0x20) +
                          (float)((ulong)*(undefined8 *)(lVar2 + 0x148) >> 0x20)) * 0.5,
                          ((float)*(undefined8 *)(lVar4 + 0x148) +
                          (float)*(undefined8 *)(lVar2 + 0x148)) * 0.5);
      param_1 = local_38;
    }
    FUN_100919316(param_1,&local_40,param_2,iVar5);
  }
  else {
    lVar2 = FUN_100909698(lVar4,iVar5);
    lVar3 = (ulong)(*(uint *)(lVar2 + 0x230) & 0xf) * 0x130;
    lVar2 = *(long *)(*(long *)(param_1 + 0x850) + (ulong)(*(uint *)(lVar2 + 0x230) >> 4) * 8);
    iVar6 = *(int *)(lVar2 + 0xf4 + lVar3);
    if (iVar7 == param_2) {
      *(int *)(param_1 + 0x141b8) = iVar6;
      lVar2 = FUN_100909698(lVar4,iVar5);
      *(undefined4 *)(param_1 + 0x141bc) =
           *(undefined4 *)
            (*(long *)(*(long *)(param_1 + 0x850) + (ulong)(*(uint *)(lVar2 + 0x230) >> 4) * 8) +
             0xf0 + (ulong)(*(uint *)(lVar2 + 0x230) & 0xf) * 0x130);
      *(undefined4 *)(param_1 + 0x141c0) = 0;
      lVar2 = FUN_100909698(lVar4,iVar5);
      uVar1 = *(undefined4 *)(lVar2 + 0x230);
      lVar4 = FUN_100909698(lVar4,param_2);
      *(undefined4 *)(lVar4 + 0x230) = uVar1;
    }
    else {
      if (iVar6 == iVar5) {
        iVar6 = *(int *)(lVar2 + 0xf0 + lVar3);
      }
      fVar8 = (float)FUN_100910b1c(param_1,iVar6,param_2);
      if (fVar8 < -0.01) {
        return 0;
      }
      FUN_10091925a(param_1,param_2,iVar6);
      lVar4 = FUN_100909698(lVar4,param_2);
      *(undefined1 *)(lVar4 + 0x2ac) = 1;
    }
  }
  return 1;
}

