// rglString* std::__uninitialized_copy<false>::__uninit_copy<rglString*, rglString*>(rglString*, rglString*, rglString*)  Linux 0xde3d70

/* rglString* std::__uninitialized_copy<false>::__uninit_copy<rglString*, rglString*>(rglString*,
   rglString*, rglString*) */

rglString *
std::__uninitialized_copy<false>::__uninit_copy<rglString*,rglString*>
          (rglString *param_1,rglString *param_2,rglString *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (rglString *)0x0) {
                    /* try { // try from 00de3d9b to 00de3d9f has its CatchHandler @ 00de3dc6 */
        rglString::rglString(param_3,param_1);
      }
      param_1 = param_1 + 0x98;
      param_3 = param_3 + 0x98;
    } while (param_2 != param_1);
  }
  return param_3;
}

