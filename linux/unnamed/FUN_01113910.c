// FUN_01113910  Linux 0x1113910

void FUN_01113910(float param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_a8;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  
  lVar12 = (long)param_3;
  *(undefined4 *)(param_2 + 0x30 + lVar12 * 4) = 0;
  local_68 = 0;
  *(float *)(param_2 + lVar12 * 4) = param_1 * *(float *)(param_2 + lVar12 * 4);
  if (0 < *(int *)(param_2 + 0x68)) {
    do {
      local_60 = 0;
      lVar1 = *(long *)(*(long *)(param_2 + 0x60) + local_68 * 8);
      *(undefined4 *)(lVar1 + 0x30 + lVar12 * 4) = 0;
      *(float *)(lVar1 + lVar12 * 4) = param_1 * *(float *)(lVar1 + lVar12 * 4);
      if (0 < *(int *)(lVar1 + 0x68)) {
        do {
          local_58 = 0;
          lVar2 = *(long *)(*(long *)(lVar1 + 0x60) + local_60 * 8);
          *(undefined4 *)(lVar2 + 0x30 + lVar12 * 4) = 0;
          *(float *)(lVar2 + lVar12 * 4) = param_1 * *(float *)(lVar2 + lVar12 * 4);
          if (0 < *(int *)(lVar2 + 0x68)) {
            do {
              local_50 = 0;
              lVar3 = *(long *)(*(long *)(lVar2 + 0x60) + local_58 * 8);
              *(undefined4 *)(lVar3 + 0x30 + lVar12 * 4) = 0;
              *(float *)(lVar3 + lVar12 * 4) = param_1 * *(float *)(lVar3 + lVar12 * 4);
              if (0 < *(int *)(lVar3 + 0x68)) {
                do {
                  local_48 = 0;
                  lVar4 = *(long *)(*(long *)(lVar3 + 0x60) + local_50 * 8);
                  *(undefined4 *)(lVar4 + 0x30 + lVar12 * 4) = 0;
                  *(float *)(lVar4 + lVar12 * 4) = param_1 * *(float *)(lVar4 + lVar12 * 4);
                  if (0 < *(int *)(lVar4 + 0x68)) {
                    do {
                      local_40 = 0;
                      lVar5 = *(long *)(*(long *)(lVar4 + 0x60) + local_48 * 8);
                      *(undefined4 *)(lVar5 + 0x30 + lVar12 * 4) = 0;
                      *(float *)(lVar5 + lVar12 * 4) = param_1 * *(float *)(lVar5 + lVar12 * 4);
                      if (0 < *(int *)(lVar5 + 0x68)) {
                        do {
                          local_a8 = 0;
                          lVar6 = *(long *)(*(long *)(lVar5 + 0x60) + local_40 * 8);
                          *(undefined4 *)(lVar6 + 0x30 + lVar12 * 4) = 0;
                          *(float *)(lVar6 + lVar12 * 4) = param_1 * *(float *)(lVar6 + lVar12 * 4);
                          if (0 < *(int *)(lVar6 + 0x68)) {
                            do {
                              lVar10 = 0;
                              lVar7 = *(long *)(*(long *)(lVar6 + 0x60) + local_a8 * 8);
                              *(undefined4 *)(lVar7 + 0x30 + lVar12 * 4) = 0;
                              *(float *)(lVar7 + lVar12 * 4) =
                                   param_1 * *(float *)(lVar7 + lVar12 * 4);
                              if (0 < *(int *)(lVar7 + 0x68)) {
                                do {
                                  lVar11 = 0;
                                  lVar8 = *(long *)(*(long *)(lVar7 + 0x60) + lVar10 * 8);
                                  *(undefined4 *)(lVar8 + 0x30 + lVar12 * 4) = 0;
                                  *(float *)(lVar8 + lVar12 * 4) =
                                       param_1 * *(float *)(lVar8 + lVar12 * 4);
                                  if (0 < *(int *)(lVar8 + 0x68)) {
                                    do {
                                      FUN_01113910(param_1,*(undefined8 *)
                                                            (*(long *)(lVar8 + 0x60) + lVar11 * 8),
                                                   param_3);
                                      iVar9 = (int)lVar11;
                                      lVar11 = lVar11 + 1;
                                    } while (iVar9 + 1 < *(int *)(lVar8 + 0x68));
                                  }
                                  iVar9 = (int)lVar10;
                                  lVar10 = lVar10 + 1;
                                } while (iVar9 + 1 < *(int *)(lVar7 + 0x68));
                              }
                              iVar9 = (int)local_a8 + 1;
                              local_a8 = local_a8 + 1;
                            } while (iVar9 < *(int *)(lVar6 + 0x68));
                          }
                          iVar9 = (int)local_40 + 1;
                          local_40 = local_40 + 1;
                        } while (iVar9 < *(int *)(lVar5 + 0x68));
                      }
                      iVar9 = (int)local_48 + 1;
                      local_48 = local_48 + 1;
                    } while (iVar9 < *(int *)(lVar4 + 0x68));
                  }
                  iVar9 = (int)local_50 + 1;
                  local_50 = local_50 + 1;
                } while (iVar9 < *(int *)(lVar3 + 0x68));
              }
              iVar9 = (int)local_58 + 1;
              local_58 = local_58 + 1;
            } while (iVar9 < *(int *)(lVar2 + 0x68));
          }
          iVar9 = (int)local_60 + 1;
          local_60 = local_60 + 1;
        } while (iVar9 < *(int *)(lVar1 + 0x68));
      }
      iVar9 = (int)local_68 + 1;
      local_68 = local_68 + 1;
    } while (iVar9 < *(int *)(param_2 + 0x68));
  }
  return;
}

