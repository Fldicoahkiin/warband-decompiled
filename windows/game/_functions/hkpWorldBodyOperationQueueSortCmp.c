// hkpWorldBodyOperationQueueSortCmp(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)  Windows 0x6cca90

bool FUN_006cca90(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return (uint)param_2[2] < (uint)param_1[2];
  }
  return *(uint *)(*param_1 + 0xd0) < *(uint *)(*param_2 + 0xd0);
}

