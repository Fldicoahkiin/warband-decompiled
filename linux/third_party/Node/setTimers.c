// hkMonitorStreamAnalyzer::Node::setTimers(hkMonitorStreamFrameInfo const&, hkMonitorStream::TimerCommand const&, hkMonitorStream::TimerCommand const&)  Linux 0x1115400

/* hkMonitorStreamAnalyzer::Node::setTimers(hkMonitorStreamFrameInfo const&,
   hkMonitorStream::TimerCommand const&, hkMonitorStream::TimerCommand const&) */

void __thiscall
hkMonitorStreamAnalyzer::Node::setTimers
          (Node *this,hkMonitorStreamFrameInfo *param_1,TimerCommand *param_2,TimerCommand *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = (long)(int)*(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 8) < 0xc) {
    iVar2 = *(int *)(param_3 + 8);
    iVar3 = *(int *)(param_2 + 8);
    fVar1 = *(float *)(param_1 + 0x14);
    *(int *)(this + lVar4 * 4 + 0x30) = *(int *)(this + lVar4 * 4 + 0x30) + 1;
    *(float *)(this + lVar4 * 4) =
         (float)(uint)(iVar2 - iVar3) * fVar1 + *(float *)(this + lVar4 * 4);
  }
  lVar4 = (long)(int)*(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0xc) < 0xc) {
    iVar2 = *(int *)(param_3 + 0xc);
    iVar3 = *(int *)(param_2 + 0xc);
    fVar1 = *(float *)(param_1 + 0x18);
    *(int *)(this + lVar4 * 4 + 0x30) = *(int *)(this + lVar4 * 4 + 0x30) + 1;
    *(float *)(this + lVar4 * 4) =
         (float)(uint)(iVar2 - iVar3) * fVar1 + *(float *)(this + lVar4 * 4);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(double *)(this + 0x70) = (double)*(uint *)(param_2 + 8) * (double)*(float *)(param_1 + 0x14);
    return;
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    *(double *)(this + 0x70) = (double)*(uint *)(param_2 + 0xc) * (double)*(float *)(param_1 + 0x18)
    ;
  }
  return;
}

