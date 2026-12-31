// void hkgpJobQueue::appendJob<hkgpMeshInternals::ConcaveEdgeJob::Handle>(hkgpMeshInternals::ConcaveEdgeJob::Handle const&, int)  Linux 0x13ecfd0

/* void 
   hkgpJobQueue::appendJob<hkgpMeshInternals::ConcaveEdgeJob::Handle>(hkgpMeshInternals::ConcaveEdgeJob::Handle
   const&, int) */

void __thiscall
hkgpJobQueue::appendJob<hkgpMeshInternals::ConcaveEdgeJob::Handle>
          (hkgpJobQueue *this,Handle *param_1,int param_2)

{
  IJob *pIVar1;
  undefined8 *in_FS_OFFSET;
  
  pIVar1 = (IJob *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x48);
  *(undefined4 *)(pIVar1 + 8) = 0xffffffff;
  *(IJob **)(pIVar1 + 0x10) = pIVar1 + 0x20;
  *(int *)(pIVar1 + 0xc) = param_2;
  *(undefined4 *)(pIVar1 + 0x18) = 0;
  *(undefined4 *)(pIVar1 + 0x1c) = 0x80000008;
  *(undefined ***)pIVar1 = &PTR__Box_019da370;
  *(undefined8 *)(pIVar1 + 0x40) = *(undefined8 *)param_1;
  push(this,pIVar1);
  return;
}

