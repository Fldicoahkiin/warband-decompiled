// hkJobQueue::addJob(hkJob&, hkJobQueue::JobPriority)  Windows 0x7593e0

void FUN_007593e0(void *param_1,undefined4 param_2)

{
  undefined1 local_90 [140];
  
  _memcpy(local_90,param_1,(uint)*(ushort *)((int)param_1 + 4));
  FUN_007593a0(local_90,param_2);
  return;
}

