// hkMonitorStreamAnalyzer::Node::setTimers(hkMonitorStreamFrameInfo const&, hkMonitorStream::MultiTimerCommand const&)  Linux 0x11154a0

/* hkMonitorStreamAnalyzer::Node::setTimers(hkMonitorStreamFrameInfo const&,
   hkMonitorStream::MultiTimerCommand const&) */

void __thiscall
hkMonitorStreamAnalyzer::Node::setTimers
          (Node *this,hkMonitorStreamFrameInfo *param_1,MultiTimerCommand *param_2)

{
  long lVar1;
  
  lVar1 = (long)(int)*(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 8) < 0xc) {
    *(float *)(this + lVar1 * 4) =
         (float)*(uint *)(param_2 + 8) * *(float *)(param_1 + 0x14) + *(float *)(this + lVar1 * 4);
    *(int *)(this + (lVar1 + 0xc) * 4) =
         *(int *)(this + (lVar1 + 0xc) * 4) + *(int *)(param_2 + 0x10);
  }
  lVar1 = (long)(int)*(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0xc) < 0xc) {
    *(float *)(this + lVar1 * 4) =
         (float)*(uint *)(param_2 + 0xc) * *(float *)(param_1 + 0x18) + *(float *)(this + lVar1 * 4)
    ;
    *(int *)(this + (lVar1 + 0xc) * 4) =
         *(int *)(this + (lVar1 + 0xc) * 4) + *(int *)(param_2 + 0x10);
  }
  return;
}

