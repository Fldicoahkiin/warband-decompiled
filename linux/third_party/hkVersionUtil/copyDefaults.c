// hkVersionUtil::copyDefaults(void*, hkClass const&, hkClass const&)  Linux 0x136f110

/* hkVersionUtil::copyDefaults(void*, hkClass const&, hkClass const&) */

void hkVersionUtil::copyDefaults(void *param_1,hkClass *param_2,hkClass *param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  hkBufferedStreamWriter ahStack_58 [56];
  
  uVar2 = hkClass::getObjectSize(param_3);
  iVar5 = 0;
  hkBufferedStreamWriter::hkBufferedStreamWriter(ahStack_58,param_1,uVar2,0);
  while( true ) {
    iVar3 = hkClass::getNumMembers(param_3);
    if (iVar3 <= iVar5) break;
    puVar4 = (undefined8 *)hkClass::getMember(param_3,iVar5);
    lVar1 = hkClass::getMemberByName(param_2,(char *)*puVar4);
    if (lVar1 == 0) {
      hkBufferedStreamWriter::seek(ahStack_58,*(undefined2 *)((long)puVar4 + 0x1e),0);
      hkClass::getDefault(param_3,iVar5,(hkStreamWriter *)ahStack_58);
    }
    iVar5 = iVar5 + 1;
  }
  hkBufferedStreamWriter::~hkBufferedStreamWriter(ahStack_58);
  return;
}

