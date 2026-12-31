// hkJobQueue::setExternalProfiler(hkExternalJobProfiler*)  Linux 0x13835e0

/* hkJobQueue::setExternalProfiler(hkExternalJobProfiler*) */

void __thiscall hkJobQueue::setExternalProfiler(hkJobQueue *this,hkExternalJobProfiler *param_1)

{
  *(hkExternalJobProfiler **)(this + 0x348) = param_1;
  return;
}

