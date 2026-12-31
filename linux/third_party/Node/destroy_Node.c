// hkMonitorStreamAnalyzer::Node::~Node()  Linux 0x1114ca0

/* hkMonitorStreamAnalyzer::Node::~Node() */

void __thiscall hkMonitorStreamAnalyzer::Node::~Node(Node *this)

{
  Node *this_00;
  int iVar1;
  long lVar2;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(this + 0x68)) {
    do {
      this_00 = *(Node **)(*(long *)(this + 0x60) + lVar2);
      if (this_00 != (Node *)0x0) {
        ~Node(this_00);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x98);
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar1 < *(int *)(this + 0x68));
  }
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) << 3);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  return;
}

