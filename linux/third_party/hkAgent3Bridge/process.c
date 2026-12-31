// hkAgent3Bridge::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x1227960

/* hkAgent3Bridge::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

long hkAgent3Bridge::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  (**(code **)(**(long **)param_3 + 0x40))
            (*(long **)param_3,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
             *(undefined8 *)(param_1 + 0x18));
  return (long)param_3 + 0x10;
}

