// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::getSize() const  Linux 0x11c9be0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::getSize()
   const */

uint __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::getSize
          (UnresolvedClassPointerTracker *this)

{
  return *(uint *)(this + 0x18) & 0x7fffffff;
}

