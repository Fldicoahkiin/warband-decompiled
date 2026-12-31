// hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&, int)  Linux 0x11d75e0

/* hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer::LockedVertices::Buffer const&,
   hkMeshVertexBuffer::LockedVertices::Buffer const&, int) */

void hkMeshVertexBufferUtil::convert(Buffer *param_1,Buffer *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  Buffer BVar6;
  Buffer BVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [14];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [14];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [15];
  undefined1 auVar19 [14];
  undefined1 auVar20 [14];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [14];
  undefined1 auVar24 [14];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [14];
  undefined1 auVar42 [15];
  undefined1 auVar43 [14];
  undefined1 auVar44 [14];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [12];
  undefined1 auVar51 [15];
  undefined1 auVar52 [15];
  undefined1 auVar53 [13];
  undefined1 auVar54 [13];
  undefined1 auVar55 [13];
  undefined1 auVar56 [11];
  undefined1 auVar57 [13];
  undefined1 auVar58 [13];
  undefined1 auVar59 [13];
  undefined1 auVar60 [13];
  undefined1 auVar61 [13];
  undefined1 auVar62 [13];
  undefined1 auVar63 [13];
  undefined1 auVar64 [13];
  undefined1 auVar65 [13];
  undefined1 auVar66 [16];
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [15];
  undefined1 auVar76 [16];
  undefined1 auVar77 [15];
  undefined1 auVar78 [15];
  undefined1 auVar79 [15];
  undefined1 auVar80 [15];
  undefined1 auVar81 [15];
  undefined1 auVar82 [15];
  undefined1 auVar83 [15];
  undefined1 auVar84 [15];
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  byte bVar98;
  byte bVar99;
  undefined1 uVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  undefined1 uVar104;
  byte bVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  byte bVar109;
  byte bVar110;
  float fVar111;
  float *pfVar112;
  float *pfVar113;
  float *pfVar114;
  undefined4 uVar115;
  undefined4 uVar116;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [15];
  unkuint9 Var205;
  undefined1 auVar206 [15];
  undefined1 auVar207 [11];
  undefined1 auVar208 [15];
  undefined1 auVar209 [13];
  undefined1 auVar210 [15];
  unkuint9 Var211;
  undefined1 auVar212 [15];
  undefined1 auVar213 [11];
  undefined1 auVar214 [15];
  undefined1 auVar215 [13];
  undefined1 auVar216 [14];
  unkbyte10 Var217;
  undefined1 auVar218 [14];
  undefined1 auVar219 [15];
  undefined1 auVar220 [15];
  undefined1 auVar221 [11];
  undefined1 auVar222 [15];
  undefined1 auVar223 [13];
  undefined1 auVar224 [15];
  undefined1 auVar225 [15];
  undefined1 auVar226 [11];
  undefined1 auVar227 [15];
  undefined1 auVar228 [13];
  undefined1 auVar229 [14];
  undefined1 auVar230 [14];
  undefined1 auVar231 [13];
  undefined1 auVar232 [13];
  undefined1 auVar233 [13];
  undefined1 auVar234 [13];
  undefined1 auVar235 [15];
  undefined1 auVar236 [15];
  undefined1 auVar237 [15];
  undefined1 auVar238 [15];
  undefined1 auVar239 [15];
  undefined1 auVar240 [15];
  undefined1 auVar241 [15];
  undefined1 auVar242 [15];
  undefined1 auVar243 [15];
  undefined3 uVar244;
  undefined8 uVar245;
  undefined8 uVar246;
  undefined5 uVar247;
  undefined1 auVar248 [12];
  undefined8 uVar249;
  undefined1 auVar250 [12];
  undefined8 uVar251;
  undefined1 auVar252 [14];
  undefined1 auVar253 [14];
  uint6 uVar254;
  undefined1 *puVar255;
  byte bVar256;
  uint uVar257;
  long lVar258;
  ushort *puVar259;
  undefined1 (*pauVar260) [16];
  undefined1 (*pauVar261) [16];
  byte *pbVar262;
  undefined1 *puVar263;
  hkOstream *phVar264;
  long lVar265;
  float *pfVar266;
  undefined8 *puVar267;
  int iVar268;
  uint uVar269;
  uint uVar270;
  long lVar271;
  undefined1 (*pauVar272) [16];
  undefined1 (*pauVar273) [16];
  undefined1 *puVar274;
  undefined4 *puVar275;
  int iVar276;
  Buffer BVar277;
  undefined4 *puVar278;
  ulong uVar279;
  int iVar280;
  undefined1 (*pauVar281) [16];
  uint *puVar282;
  hkErrStream *phVar283;
  ulong uVar284;
  uint uVar285;
  int iVar286;
  uint uVar287;
  uint uVar288;
  long lVar289;
  byte bVar290;
  long in_FS_OFFSET;
  float fVar291;
  undefined1 auVar292 [16];
  undefined1 auVar293 [16];
  undefined2 uVar294;
  undefined4 uVar295;
  float fVar296;
  undefined1 auVar297 [12];
  byte bVar354;
  byte bVar355;
  byte bVar356;
  undefined1 uVar357;
  undefined1 uVar358;
  byte bVar359;
  undefined1 uVar360;
  undefined1 auVar305 [16];
  undefined1 auVar304 [16];
  undefined1 auVar303 [16];
  undefined1 auVar302 [16];
  undefined1 auVar301 [16];
  undefined1 auVar300 [16];
  undefined1 auVar299 [16];
  undefined1 auVar298 [16];
  undefined1 auVar313 [16];
  undefined1 auVar312 [16];
  undefined1 auVar311 [16];
  undefined1 auVar310 [16];
  undefined1 auVar309 [16];
  undefined1 auVar308 [16];
  undefined1 auVar307 [16];
  undefined1 auVar306 [16];
  undefined1 auVar321 [16];
  undefined1 auVar320 [16];
  undefined1 auVar319 [16];
  undefined1 auVar318 [16];
  undefined1 auVar317 [16];
  undefined1 auVar316 [16];
  undefined1 auVar315 [16];
  undefined1 auVar314 [16];
  undefined1 auVar324 [16];
  undefined1 auVar323 [16];
  undefined1 auVar322 [16];
  undefined1 auVar325 [16];
  undefined1 auVar333 [16];
  undefined1 auVar332 [16];
  undefined1 auVar331 [16];
  undefined1 auVar330 [16];
  undefined1 auVar329 [16];
  undefined1 auVar328 [16];
  undefined1 auVar327 [16];
  undefined1 auVar326 [16];
  undefined1 auVar341 [16];
  undefined1 auVar340 [16];
  undefined1 auVar339 [16];
  undefined1 auVar338 [16];
  undefined1 auVar337 [16];
  undefined1 auVar336 [16];
  undefined1 auVar335 [16];
  undefined1 auVar334 [16];
  undefined1 auVar349 [16];
  undefined1 auVar348 [16];
  undefined1 auVar347 [16];
  undefined1 auVar346 [16];
  undefined1 auVar345 [16];
  undefined1 auVar344 [16];
  undefined1 auVar343 [16];
  undefined1 auVar342 [16];
  undefined1 auVar350 [16];
  undefined1 auVar351 [16];
  undefined1 auVar352 [16];
  undefined1 auVar353 [16];
  byte bVar413;
  byte bVar414;
  undefined1 uVar415;
  undefined1 uVar416;
  undefined1 uVar417;
  undefined1 uVar418;
  undefined1 auVar368 [16];
  undefined1 auVar367 [16];
  undefined1 auVar366 [16];
  undefined1 auVar365 [16];
  undefined1 auVar364 [16];
  undefined1 auVar363 [16];
  undefined1 auVar362 [16];
  undefined1 auVar361 [16];
  undefined1 auVar376 [16];
  undefined1 auVar375 [16];
  undefined1 auVar374 [16];
  undefined1 auVar373 [16];
  undefined1 auVar372 [16];
  undefined1 auVar371 [16];
  undefined1 auVar370 [16];
  undefined1 auVar369 [16];
  undefined1 auVar384 [16];
  undefined1 auVar383 [16];
  undefined1 auVar382 [16];
  undefined1 auVar381 [16];
  undefined1 auVar380 [16];
  undefined1 auVar379 [16];
  undefined1 auVar378 [16];
  undefined1 auVar377 [16];
  undefined1 auVar392 [16];
  undefined1 auVar391 [16];
  undefined1 auVar390 [16];
  undefined1 auVar389 [16];
  undefined1 auVar388 [16];
  undefined1 auVar387 [16];
  undefined1 auVar386 [16];
  undefined1 auVar385 [16];
  undefined1 auVar399 [16];
  undefined1 auVar398 [16];
  undefined1 auVar397 [16];
  undefined1 auVar396 [16];
  undefined1 auVar395 [16];
  undefined1 auVar394 [16];
  undefined1 auVar393 [16];
  undefined1 auVar406 [16];
  undefined1 auVar405 [16];
  undefined1 auVar404 [16];
  undefined1 auVar403 [16];
  undefined1 auVar402 [16];
  undefined1 auVar401 [16];
  undefined1 auVar400 [16];
  undefined1 auVar409 [16];
  undefined1 auVar408 [16];
  undefined1 auVar407 [16];
  undefined1 auVar410 [16];
  undefined1 auVar411 [16];
  undefined1 auVar412 [16];
  undefined1 uVar452;
  undefined1 uVar453;
  undefined1 uVar454;
  undefined1 uVar455;
  undefined1 auVar426 [16];
  undefined1 auVar425 [16];
  undefined1 auVar424 [16];
  undefined1 auVar423 [16];
  undefined1 auVar422 [16];
  undefined1 auVar421 [16];
  undefined1 auVar420 [16];
  undefined1 auVar419 [16];
  undefined1 auVar434 [16];
  undefined1 auVar433 [16];
  undefined1 auVar432 [16];
  undefined1 auVar431 [16];
  undefined1 auVar430 [16];
  undefined1 auVar429 [16];
  undefined1 auVar428 [16];
  undefined1 auVar427 [16];
  undefined1 auVar442 [16];
  undefined1 auVar441 [16];
  undefined1 auVar440 [16];
  undefined1 auVar439 [16];
  undefined1 auVar438 [16];
  undefined1 auVar437 [16];
  undefined1 auVar436 [16];
  undefined1 auVar435 [16];
  undefined1 auVar450 [16];
  undefined1 auVar449 [16];
  undefined1 auVar448 [16];
  undefined1 auVar447 [16];
  undefined1 auVar446 [16];
  undefined1 auVar445 [16];
  undefined1 auVar444 [16];
  undefined1 auVar443 [16];
  undefined1 auVar451 [16];
  undefined1 auVar456 [16];
  undefined1 auVar457 [16];
  undefined1 auVar464 [16];
  undefined1 auVar463 [16];
  undefined1 auVar462 [16];
  undefined1 auVar461 [16];
  undefined1 auVar460 [16];
  undefined1 auVar459 [16];
  undefined1 auVar458 [16];
  undefined1 auVar467 [16];
  undefined1 auVar466 [16];
  undefined1 auVar465 [16];
  byte bVar472;
  byte bVar473;
  byte bVar474;
  byte bVar475;
  undefined1 uVar476;
  undefined1 uVar477;
  undefined1 uVar478;
  undefined1 uVar479;
  undefined1 auVar468 [16];
  undefined1 auVar469 [16];
  undefined1 auVar470 [16];
  undefined1 auVar471 [16];
  undefined1 auVar480 [16];
  undefined1 auVar481 [16];
  undefined1 auVar482 [16];
  undefined1 auVar483 [16];
  undefined1 auVar484 [16];
  hkErrStream local_268 [12];
  undefined1 local_25c;
  char local_248 [520];
  long local_40;
  
  auVar5 = (undefined1  [16])g_vectorfConstants._208_16_;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  BVar6 = param_2[0xc];
  BVar7 = param_1[0xc];
  if ((BVar6 != BVar7) || (param_1[0xd] != param_2[0xd])) {
    if (((BVar7 == (Buffer)0x3) || (BVar7 == (Buffer)0x4)) &&
       ((BVar6 == (Buffer)0x3 || (BVar6 == (Buffer)0x4)))) {
      if (BVar7 == (Buffer)0x8) goto LAB_011d7790;
      uVar285 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)BVar7] * (uint)(byte)param_1[0xd]
                + 3 & 0xfffffffc;
    }
    else {
      if ((BVar6 != BVar7) || ((byte)param_1[0xd] < (byte)param_2[0xd])) {
        if (BVar7 == (Buffer)0x7) {
          if (BVar6 == (Buffer)0x3) {
            if ((param_1[0xd] == (Buffer)0x4) && (param_2[0xd] == (Buffer)0x4)) {
              iVar276 = *(int *)(param_2 + 8);
              puVar259 = *(ushort **)param_2;
              puVar278 = *(undefined4 **)param_1;
              iVar280 = *(int *)(param_1 + 8);
              if (0 < param_3) {
                iVar268 = 0;
                do {
                  uVar295 = *puVar278;
                  iVar268 = iVar268 + 1;
                  puVar278 = (undefined4 *)((long)puVar278 + (long)iVar280);
                  *puVar259 = (ushort)uVar295 & 0xff;
                  puVar259[1] = (ushort)((uint)uVar295 >> 8) & 0xff;
                  puVar259[3] = (ushort)(byte)((uint)uVar295 >> 0x18);
                  puVar259[2] = (ushort)((uint)uVar295 >> 0x10) & 0xff;
                  puVar259 = puVar259 + (int)((ulong)(long)iVar276 >> 1);
                } while (iVar268 != param_3);
              }
            }
            goto switchD_011d789d_caseD_5;
          }
          if (3 < (byte)BVar6) {
            if (BVar6 == (Buffer)0x8) {
              if (param_1[0xd] == param_2[0xd]) {
                puVar263 = *(undefined1 **)param_2;
                puVar274 = *(undefined1 **)param_1;
                iVar276 = *(int *)(param_1 + 8);
                iVar280 = *(int *)(param_2 + 8);
                if ((param_1[0xd] == (Buffer)0x4) && (iVar268 = 0, 0 < param_3)) {
                  do {
                    iVar268 = iVar268 + 1;
                    *puVar263 = *puVar274;
                    puVar263[1] = puVar274[1];
                    puVar263[2] = puVar274[2];
                    puVar4 = puVar274 + 3;
                    puVar274 = puVar274 + iVar276;
                    puVar263[3] = *puVar4;
                    puVar263 = puVar263 + iVar280;
                  } while (iVar268 != param_3);
                }
              }
            }
            else if ((BVar6 == (Buffer)0xa) && (param_1[0xd] == param_2[0xd])) {
              iVar276 = *(int *)(param_2 + 8);
              pfVar266 = *(float **)param_2;
              pbVar262 = *(byte **)param_1;
              iVar280 = *(int *)(param_1 + 8);
              if (param_1[0xd] == (Buffer)0x4) {
                iVar268 = 0;
                if (0 < param_3) {
                  do {
                    bVar256 = pbVar262[2];
                    iVar268 = iVar268 + 1;
                    bVar290 = *pbVar262;
                    bVar8 = pbVar262[1];
                    bVar9 = pbVar262[3];
                    pbVar262 = pbVar262 + iVar280;
                    *pfVar266 = (float)bVar290;
                    pfVar266[1] = (float)bVar8;
                    pfVar266[2] = (float)bVar256;
                    pfVar266[3] = (float)bVar9;
                    pfVar266 = pfVar266 + (int)((ulong)(long)iVar276 >> 2);
                  } while (iVar268 != param_3);
                }
              }
            }
            goto switchD_011d789d_caseD_5;
          }
          if (BVar6 != (Buffer)0x2) goto switchD_011d789d_caseD_5;
LAB_011d7776:
          FUN_011d3930(param_1,param_2,param_3);
          goto switchD_011d789d_caseD_5;
        }
        if (BVar7 != (Buffer)0x2) {
          if ((BVar7 == (Buffer)0x3) || (BVar7 == (Buffer)0x4)) {
            if (BVar6 == (Buffer)0x2) {
              BVar6 = param_1[0xd];
              iVar276 = *(int *)(param_1 + 8);
              iVar280 = *(int *)(param_2 + 8);
              uVar279 = *(ulong *)param_1;
              uVar284 = *(ulong *)param_2;
              if ((BVar6 == param_2[0xd]) && (0 < param_3)) {
                uVar285 = (uint)((byte)BVar6 >> 4);
                iVar268 = 0;
                do {
                  if (BVar6 != (Buffer)0x0) {
                    if ((uVar279 < uVar284 + (byte)BVar6 &&
                         uVar284 < uVar279 + (ulong)(byte)BVar6 * 2 || (byte)BVar6 < 0x10) ||
                       (uVar285 == 0)) {
                      uVar287 = 0;
                    }
                    else {
                      lVar265 = 0;
                      uVar287 = 0;
                      do {
                        puVar263 = (undefined1 *)(uVar279 + lVar265 * 2);
                        uVar85 = puVar263[2];
                        uVar86 = puVar263[4];
                        uVar87 = puVar263[6];
                        uVar88 = puVar263[8];
                        uVar89 = puVar263[10];
                        uVar90 = puVar263[0xc];
                        uVar91 = puVar263[0xe];
                        uVar287 = uVar287 + 1;
                        puVar274 = (undefined1 *)(uVar279 + 0x10 + lVar265 * 2);
                        uVar92 = *puVar274;
                        uVar93 = puVar274[2];
                        uVar94 = puVar274[4];
                        uVar95 = puVar274[6];
                        uVar96 = puVar274[8];
                        uVar97 = puVar274[10];
                        uVar100 = puVar274[0xc];
                        uVar104 = puVar274[0xe];
                        puVar274 = (undefined1 *)(uVar284 + lVar265);
                        *puVar274 = *puVar263;
                        puVar274[1] = uVar85;
                        puVar274[2] = uVar86;
                        puVar274[3] = uVar87;
                        puVar274[4] = uVar88;
                        puVar274[5] = uVar89;
                        puVar274[6] = uVar90;
                        puVar274[7] = uVar91;
                        puVar274[8] = uVar92;
                        puVar274[9] = uVar93;
                        puVar274[10] = uVar94;
                        puVar274[0xb] = uVar95;
                        puVar274[0xc] = uVar96;
                        puVar274[0xd] = uVar97;
                        puVar274[0xe] = uVar100;
                        puVar274[0xf] = uVar104;
                        lVar265 = lVar265 + 0x10;
                      } while (uVar287 < uVar285);
                      if ((uint)(byte)BVar6 == uVar285 * 0x10) goto LAB_011d83dc;
                      uVar287 = uVar285 * 0x10;
                    }
                    lVar265 = 0;
                    do {
                      *(char *)(uVar284 + (long)(int)uVar287 + lVar265) =
                           (char)*(undefined2 *)(uVar279 + (long)(int)uVar287 * 2 + lVar265 * 2);
                      lVar265 = lVar265 + 1;
                    } while ((int)(uVar287 + (int)lVar265) < (int)(uint)(byte)BVar6);
                  }
LAB_011d83dc:
                  iVar268 = iVar268 + 1;
                  uVar284 = uVar284 + (long)iVar280;
                  uVar279 = uVar279 + (long)iVar276;
                } while (iVar268 != param_3);
              }
            }
            else if ((((1 < (byte)BVar6) && ((byte)((char)BVar6 - 7U) < 2)) &&
                     (param_1[0xd] == (Buffer)0x4)) &&
                    ((param_2[0xd] == (Buffer)0x4 && (BVar7 == (Buffer)0x3)))) {
              iVar276 = *(int *)(param_2 + 8);
              pbVar262 = *(byte **)param_1;
              puVar282 = *(uint **)param_2;
              iVar280 = *(int *)(param_1 + 8);
              if (0 < param_3) {
                iVar268 = 0;
                do {
                  pbVar1 = pbVar262 + 6;
                  iVar268 = iVar268 + 1;
                  bVar256 = *pbVar262;
                  pbVar2 = pbVar262 + 2;
                  pbVar3 = pbVar262 + 4;
                  pbVar262 = pbVar262 + (long)iVar280 * 2;
                  *puVar282 = (int)*(short *)pbVar1 << 0x18 | (uint)bVar256 |
                              ((int)*(short *)pbVar2 & 0xffU) << 8 | (uint)*pbVar3 << 0x10;
                  puVar282 = (uint *)((long)puVar282 + (long)(int)((ulong)(long)iVar276 >> 1));
                } while (iVar268 != param_3);
              }
            }
            goto switchD_011d789d_caseD_5;
          }
          if (BVar7 != (Buffer)0xa) {
            if (BVar7 == (Buffer)0xb) {
              if ((BVar6 == (Buffer)0xa) && (param_1[0xd] == (Buffer)0x1)) {
                BVar6 = param_2[0xd];
                uVar279 = *(ulong *)param_2;
                uVar284 = *(ulong *)param_1;
                iVar276 = *(int *)(param_1 + 8);
                iVar280 = *(int *)(param_2 + 8);
                if (0 < param_3) {
                  uVar285 = (uint)((byte)BVar6 >> 2);
                  iVar268 = 0;
                  do {
                    if (BVar6 != (Buffer)0x0) {
                      if ((uVar284 < uVar279 + 0x10 && uVar279 < uVar284 + 0x10 || (byte)BVar6 < 0xc
                          ) || (uVar285 == 0)) {
                        uVar287 = 0;
                      }
                      else {
                        lVar265 = 0;
                        uVar287 = 0;
                        do {
                          puVar278 = (undefined4 *)(uVar284 + lVar265);
                          uVar295 = puVar278[1];
                          uVar115 = puVar278[2];
                          uVar116 = puVar278[3];
                          uVar287 = uVar287 + 1;
                          puVar275 = (undefined4 *)(uVar279 + lVar265);
                          *puVar275 = *puVar278;
                          puVar275[1] = uVar295;
                          puVar275[2] = uVar115;
                          puVar275[3] = uVar116;
                          lVar265 = lVar265 + 0x10;
                        } while (uVar287 < uVar285);
                        if ((uint)(byte)BVar6 == uVar285 * 4) goto LAB_011d8657;
                        uVar287 = uVar285 * 4;
                      }
                      lVar265 = 0;
                      do {
                        *(undefined4 *)((long)(int)uVar287 * 4 + uVar279 + lVar265 * 4) =
                             *(undefined4 *)(uVar284 + (long)(int)uVar287 * 4 + lVar265 * 4);
                        lVar265 = lVar265 + 1;
                      } while ((int)(uVar287 + (int)lVar265) < (int)(uint)(byte)BVar6);
                    }
LAB_011d8657:
                    iVar268 = iVar268 + 1;
                    uVar284 = uVar284 + ((long)iVar276 & 0xfffffffffffffffcU);
                    uVar279 = uVar279 + ((long)iVar280 & 0xfffffffffffffffcU);
                  } while (iVar268 != param_3);
                }
                goto switchD_011d789d_caseD_5;
              }
            }
            else if (BVar7 == (Buffer)0x6) {
              if (param_1[0xd] == (Buffer)0x1) {
                if (BVar6 == (Buffer)0x8) {
LAB_011d89be:
                  stridedCopy(*(void **)param_1,*(int *)(param_1 + 8),*(void **)param_2,
                              *(int *)(param_2 + 8),4,param_3);
                  goto switchD_011d789d_caseD_5;
                }
                if ((param_1[0xe] == (Buffer)0x3) && (BVar6 == (Buffer)0xa)) {
                  phVar283 = local_268;
                  for (lVar265 = 6; lVar265 != 0; lVar265 = lVar265 + -1) {
                    *(undefined4 *)phVar283 = *(undefined4 *)param_1;
                    param_1 = param_1 + 4;
                    phVar283 = phVar283 + 4;
                  }
                  local_25c = 8;
                  FUN_009de8fe(local_268,param_2,param_3);
                  goto switchD_011d789d_caseD_5;
                }
              }
            }
            else if (BVar7 == (Buffer)0x8) {
              if (param_1[0xd] == (Buffer)0x1) {
                if (BVar6 == (Buffer)0x6) goto LAB_011d89be;
                if (BVar6 == (Buffer)0xa) {
                  FUN_009de8fe(param_1,param_2,param_3);
                  goto switchD_011d789d_caseD_5;
                }
              }
              else if ((param_1[0xd] == (Buffer)0x4) && (BVar6 == (Buffer)0x2)) goto LAB_011d7776;
            }
            hkErrStream::hkErrStream(local_268,local_248,0x200);
            BVar6 = param_1[0xc];
            BVar7 = param_2[0xc];
            phVar264 = (hkOstream *)
                       hkOstream::operator<<
                                 ((hkOstream *)local_268,"Cannot convert vertex format from ");
            phVar264 = (hkOstream *)hkOstream::operator<<(phVar264,(uint)(byte)BVar6);
            phVar264 = (hkOstream *)hkOstream::operator<<(phVar264," to ");
            hkOstream::operator<<(phVar264,(uint)(byte)BVar7);
            hkErrorFwd::messageWarning
                      (-0x5445badd,local_248,
                       "Mesh/Utils/VertexBufferUtil/hkMeshVertexBufferUtil.cpp",0x702);
            hkErrStream::~hkErrStream(local_268);
            goto switchD_011d789d_caseD_5;
          }
          if (BVar6 == (Buffer)0x8) {
            if ((param_1[0xd] == (Buffer)0x4) && (param_2[0xd] == (Buffer)0x1)) {
              iVar276 = *(int *)(param_1 + 8);
              iVar280 = *(int *)(param_2 + 8);
              puVar282 = *(uint **)param_2;
              pfVar266 = *(float **)param_1;
              fVar291 = g_vectorfConstants._208_4_;
              fVar296 = g_vectorfConstants._212_4_;
              fVar10 = g_vectorfConstants._216_4_;
              fVar11 = g_vectorfConstants._220_4_;
              if (0 < param_3) {
                iVar268 = 0;
                do {
                  fVar111 = *pfVar266;
                  pfVar112 = pfVar266 + 1;
                  pfVar113 = pfVar266 + 2;
                  pfVar114 = pfVar266 + 3;
                  iVar268 = iVar268 + 1;
                  pfVar266 = pfVar266 + (int)((ulong)(long)iVar276 >> 2);
                  auVar293._0_4_ = fVar111 * fVar291;
                  auVar293._4_4_ = *pfVar112 * fVar296;
                  auVar293._8_4_ = *pfVar113 * fVar10;
                  auVar293._12_4_ = *pfVar114 * fVar11;
                  auVar293 = maxps(auVar293,ZEXT816(0));
                  auVar293 = minps(auVar293,auVar5);
                  *puVar282 = (int)(auVar293._12_4_ + 8388608.0) << 0x18 |
                              (uint)(auVar293._0_4_ + 8388608.0) & 0xff |
                              ((uint)(auVar293._4_4_ + 8388608.0) & 0xff) << 8 |
                              ((uint)(auVar293._8_4_ + 8388608.0) & 0xff) << 0x10;
                  puVar282 = puVar282 + (int)((ulong)(long)iVar280 >> 2);
                } while (iVar268 != param_3);
              }
            }
            goto switchD_011d789d_caseD_5;
          }
          if (8 < (byte)BVar6) {
            if (BVar6 == (Buffer)0xa) {
              BVar6 = param_1[0xd];
              BVar7 = param_2[0xd];
              if ((uint)(byte)BVar6 <= (uint)(byte)BVar7) {
                iVar276 = *(int *)(param_1 + 8);
                uVar279 = *(ulong *)param_2;
                uVar284 = *(ulong *)param_1;
                if (0 < param_3) {
                  lVar271 = (long)(int)((ulong)(long)*(int *)(param_2 + 8) >> 2) * 4;
                  bVar256 = (byte)BVar6 >> 2;
                  uVar285 = (uint)bVar256 * 4;
                  lVar265 = uVar279 + (ulong)(byte)BVar6 * 4;
                  uVar287 = (byte)BVar7 + 1 + ~(uint)(byte)BVar6;
                  iVar280 = 0;
                  do {
                    uVar257 = (uint)(byte)BVar6;
                    if (uVar257 != 0) {
                      if ((uVar284 < uVar279 + 0x10 && uVar279 < uVar284 + 0x10 || (byte)BVar6 < 0xc
                          ) || (bVar256 == 0)) {
                        uVar269 = 0;
                      }
                      else {
                        lVar289 = 0;
                        uVar269 = 0;
                        do {
                          puVar278 = (undefined4 *)(uVar284 + lVar289);
                          uVar295 = puVar278[1];
                          uVar115 = puVar278[2];
                          uVar116 = puVar278[3];
                          uVar269 = uVar269 + 1;
                          puVar275 = (undefined4 *)(uVar279 + lVar289);
                          *puVar275 = *puVar278;
                          puVar275[1] = uVar295;
                          puVar275[2] = uVar115;
                          puVar275[3] = uVar116;
                          lVar289 = lVar289 + 0x10;
                        } while (uVar269 < bVar256);
                        if ((byte)BVar6 == uVar285) goto LAB_011d8829;
                        uVar269 = uVar285;
                      }
                      lVar289 = 0;
                      do {
                        *(undefined4 *)((long)(int)uVar269 * 4 + uVar279 + lVar289 * 4) =
                             *(undefined4 *)(uVar284 + (long)(int)uVar269 * 4 + lVar289 * 4);
                        lVar289 = lVar289 + 1;
                      } while ((int)(uVar269 + (int)lVar289) < (int)(uint)(byte)BVar6);
                    }
LAB_011d8829:
                    if ((uint)(byte)BVar6 < (uint)(byte)BVar7) {
                      uVar269 = -(((uint)lVar265 & 0xf) >> 2) & 3;
                      if (uVar287 < uVar269) {
                        uVar269 = uVar287;
                      }
                      if (uVar287 < 7) {
                        uVar269 = uVar287;
                      }
                      if (uVar269 != 0) {
                        lVar289 = 0;
                        do {
                          *(undefined4 *)(lVar265 + lVar289 * 4) = 0;
                          lVar289 = lVar289 + 1;
                          uVar257 = uVar257 + 1;
                        } while ((uint)lVar289 < uVar269);
                        if (uVar287 == uVar269) goto LAB_011d88d2;
                      }
                      uVar288 = uVar287 - uVar269 >> 2;
                      if (uVar288 != 0) {
                        puVar267 = (undefined8 *)(lVar265 + (ulong)uVar269 * 4);
                        uVar270 = 0;
                        do {
                          uVar270 = uVar270 + 1;
                          *puVar267 = 0;
                          puVar267[1] = 0;
                          puVar267 = puVar267 + 2;
                        } while (uVar270 < uVar288);
                        uVar257 = uVar257 + uVar288 * 4;
                        if (uVar287 - uVar269 == uVar288 * 4) goto LAB_011d88d2;
                      }
                      puVar278 = (undefined4 *)(uVar279 + (long)(int)uVar257 * 4);
                      do {
                        uVar257 = uVar257 + 1;
                        *puVar278 = 0;
                        puVar278 = puVar278 + 1;
                      } while ((int)uVar257 < (int)(uint)(byte)BVar7);
                    }
LAB_011d88d2:
                    iVar280 = iVar280 + 1;
                    uVar284 = uVar284 + (long)(int)((ulong)(long)iVar276 >> 2) * 4;
                    uVar279 = uVar279 + lVar271;
                    lVar265 = lVar265 + lVar271;
                  } while (iVar280 != param_3);
                }
              }
            }
            else if (((BVar6 == (Buffer)0xb) && (param_1[0xd] == (Buffer)0x3)) &&
                    (param_2[0xd] == (Buffer)0x1)) {
              iVar276 = *(int *)(param_1 + 8);
              iVar280 = *(int *)(param_2 + 8);
              puVar278 = *(undefined4 **)param_2;
              puVar275 = *(undefined4 **)param_1;
              if (0 < param_3) {
                iVar268 = 0;
                do {
                  iVar268 = iVar268 + 1;
                  *puVar278 = *puVar275;
                  puVar278[1] = puVar275[1];
                  uVar295 = puVar275[2];
                  puVar278[3] = 0;
                  puVar275 = puVar275 + (int)((ulong)(long)iVar276 >> 2);
                  puVar278[2] = uVar295;
                  puVar278 = puVar278 + (int)((ulong)(long)iVar280 >> 2);
                } while (iVar268 != param_3);
              }
            }
            goto switchD_011d789d_caseD_5;
          }
          if (BVar6 != (Buffer)0x2) goto switchD_011d789d_caseD_5;
          BVar6 = param_1[0xd];
          BVar7 = param_2[0xd];
          lVar289 = (long)*(int *)(param_1 + 8);
          iVar276 = *(int *)(param_2 + 8);
          lVar265 = *(long *)param_1;
          lVar271 = *(long *)param_2;
          if (BVar6 == BVar7) {
            if (0 < param_3) {
              iVar280 = 0;
              do {
                lVar258 = 0;
                if (BVar6 != (Buffer)0x0) {
                  do {
                    *(char *)(lVar271 + lVar258) =
                         (char)(int)(*(float *)(lVar265 + lVar258 * 4) * (float)0x437f0000);
                    lVar258 = lVar258 + 1;
                  } while ((int)lVar258 < (int)(uint)(byte)BVar6);
                }
                iVar280 = iVar280 + 1;
                lVar271 = lVar271 + iVar276;
                lVar265 = lVar265 + lVar289;
              } while (iVar280 != param_3);
            }
            goto switchD_011d789d_caseD_5;
          }
          if (param_1[0xe] == (Buffer)0x7) {
            if (param_2[0xe] == (Buffer)0x8) {
              if (((uint)(byte)BVar6 == (byte)BVar7 - 1) && (0 < param_3)) {
                iVar280 = 0;
                do {
                  lVar258 = 0;
                  if ((byte)BVar7 != 0) {
                    do {
                      *(char *)(lVar271 + lVar258) =
                           (char)(int)(*(float *)(lVar265 + lVar258 * 4) * (float)0x437f0000);
                      lVar258 = lVar258 + 1;
                    } while ((int)lVar258 < (int)(uint)(byte)BVar7);
                  }
                  iVar280 = iVar280 + 1;
                  lVar271 = lVar271 + iVar276;
                  lVar265 = lVar265 + lVar289;
                } while (iVar280 != param_3);
              }
              goto switchD_011d789d_caseD_5;
            }
LAB_011d8b3f:
            if (param_2[0xe] != (Buffer)0x7) goto switchD_011d789d_caseD_5;
          }
          else if (param_1[0xe] != (Buffer)0x8) goto LAB_011d8b3f;
          if (((uint)(byte)BVar7 == (byte)BVar6 - 1) && (0 < param_3)) {
            iVar280 = 0;
            do {
              lVar258 = 0;
              fVar296 = 0.0;
              fVar291 = 0.0;
              if ((byte)BVar7 != 0) {
                do {
                  fVar291 = *(float *)(lVar265 + lVar258 * 4) * (float)0x437f0000;
                  fVar296 = fVar296 + fVar291;
                  *(char *)(lVar271 + lVar258) = (char)(int)fVar291;
                  lVar258 = lVar258 + 1;
                  fVar291 = fVar296;
                } while ((int)lVar258 < (int)(uint)(byte)BVar7);
              }
              iVar280 = iVar280 + 1;
              lVar265 = lVar265 + lVar289;
              *(char *)(lVar271 + (ulong)(byte)BVar7) = (char)(int)((float)0x437f0000 - fVar291);
              lVar271 = lVar271 + iVar276;
            } while (iVar280 != param_3);
          }
          goto switchD_011d789d_caseD_5;
        }
        switch(BVar6) {
        case (Buffer)0x3:
          BVar6 = param_1[0xd];
          iVar276 = *(int *)(param_1 + 8);
          iVar280 = *(int *)(param_2 + 8);
          uVar279 = *(ulong *)param_1;
          uVar284 = *(ulong *)param_2;
          if ((BVar6 == param_2[0xd]) && (0 < param_3)) {
            uVar285 = (uint)((byte)BVar6 >> 4);
            iVar268 = 0;
            do {
              if (BVar6 != (Buffer)0x0) {
                if ((uVar284 < uVar279 + (byte)BVar6 && uVar279 < uVar284 + (ulong)(byte)BVar6 * 2
                     || (byte)BVar6 < 0x10) || (uVar285 == 0)) {
                  uVar287 = 0;
                }
                else {
                  lVar265 = 0;
                  uVar287 = 0;
                  do {
                    auVar5 = *(undefined1 (*) [16])(uVar279 + lVar265);
                    uVar287 = uVar287 + 1;
                    auVar292[1] = 0;
                    auVar292[0] = auVar5[8];
                    auVar292[2] = auVar5[9];
                    auVar292[3] = 0;
                    auVar292[4] = auVar5[10];
                    auVar292[5] = 0;
                    auVar292[6] = auVar5[0xb];
                    auVar292[7] = 0;
                    auVar292[8] = auVar5[0xc];
                    auVar292[9] = 0;
                    auVar292[10] = auVar5[0xd];
                    auVar292[0xb] = 0;
                    auVar292[0xc] = auVar5[0xe];
                    auVar292[0xd] = 0;
                    auVar292[0xe] = auVar5[0xf];
                    auVar292[0xf] = 0;
                    *(undefined1 (*) [16])(uVar284 + 0x10 + lVar265 * 2) = auVar292;
                    auVar27[0xd] = 0;
                    auVar27._0_13_ = auVar5._0_13_;
                    auVar27[0xe] = auVar5[7];
                    auVar32[0xc] = auVar5[6];
                    auVar32._0_12_ = auVar5._0_12_;
                    auVar32._13_2_ = auVar27._13_2_;
                    auVar39[0xb] = 0;
                    auVar39._0_11_ = auVar5._0_11_;
                    auVar39._12_3_ = auVar32._12_3_;
                    auVar47[10] = auVar5[5];
                    auVar47._0_10_ = auVar5._0_10_;
                    auVar47._11_4_ = auVar39._11_4_;
                    auVar69[9] = 0;
                    auVar69._0_9_ = auVar5._0_9_;
                    auVar69._10_5_ = auVar47._10_5_;
                    auVar74[8] = auVar5[4];
                    auVar74._0_8_ = auVar5._0_8_;
                    auVar74._9_6_ = auVar69._9_6_;
                    auVar241._7_8_ = 0;
                    auVar241._0_7_ = auVar74._8_7_;
                    auVar242._1_8_ = SUB158(auVar241 << 0x40,7);
                    auVar242[0] = auVar5[3];
                    auVar242._9_6_ = 0;
                    auVar243._1_10_ = SUB1510(auVar242 << 0x30,5);
                    auVar243[0] = auVar5[2];
                    auVar243._11_4_ = 0;
                    auVar80[2] = auVar5[1];
                    auVar80._0_2_ = auVar5._0_2_;
                    auVar80._3_12_ = SUB1512(auVar243 << 0x20,3);
                    auVar412._0_2_ = auVar5._0_2_ & 0xff;
                    auVar412._2_13_ = auVar80._2_13_;
                    auVar412[0xf] = 0;
                    *(undefined1 (*) [16])(uVar284 + lVar265 * 2) = auVar412;
                    lVar265 = lVar265 + 0x10;
                  } while (uVar287 < uVar285);
                  if (uVar285 * 0x10 == (uint)(byte)BVar6) goto LAB_011d8085;
                  uVar287 = uVar285 * 0x10;
                }
                lVar265 = 0;
                do {
                  *(ushort *)(uVar284 + (long)(int)uVar287 * 2 + lVar265 * 2) =
                       (ushort)*(byte *)(uVar279 + (long)(int)uVar287 + lVar265);
                  lVar265 = lVar265 + 1;
                } while ((int)(uVar287 + (int)lVar265) < (int)(uint)(byte)BVar6);
              }
LAB_011d8085:
              iVar268 = iVar268 + 1;
              uVar284 = uVar284 + (long)iVar280;
              uVar279 = uVar279 + (long)iVar276;
            } while (iVar268 != param_3);
          }
          break;
        case (Buffer)0x4:
          iVar276 = *(int *)(param_1 + 8);
          pauVar281 = *(undefined1 (**) [16])param_1;
          BVar6 = param_1[0xd];
          uVar285 = (uint)(byte)param_2[0xd];
          iVar280 = *(int *)(param_2 + 8);
          pauVar273 = *(undefined1 (**) [16])param_2;
          if (((byte)BVar6 <= (byte)param_2[0xd]) && (0 < param_3)) {
            uVar288 = (uint)((byte)BVar6 >> 4);
            uVar279 = (ulong)(byte)BVar6;
            uVar257 = (uint)(byte)BVar6;
            pauVar260 = (undefined1 (*) [16])(*pauVar281 + uVar279);
            pauVar272 = (undefined1 (*) [16])(*pauVar273 + uVar279 * 2);
            uVar287 = uVar285 + 1 + ~uVar257;
            uVar269 = uVar287 >> 4;
            iVar268 = 0;
            do {
              if ((byte)BVar6 != 0) {
                if ((pauVar281 < pauVar272 && pauVar273 < pauVar260 || (byte)BVar6 < 0x10) ||
                   (uVar288 == 0)) {
                  iVar286 = 0;
                }
                else {
                  lVar265 = 0;
                  uVar270 = 0;
                  do {
                    auVar5 = *(undefined1 (*) [16])(*pauVar281 + lVar265);
                    uVar270 = uVar270 + 1;
                    auVar351[1] = 0;
                    auVar351[0] = auVar5[8];
                    auVar351[2] = auVar5[9];
                    auVar351[3] = 0;
                    auVar351[4] = auVar5[10];
                    auVar351[5] = 0;
                    auVar351[6] = auVar5[0xb];
                    auVar351[7] = 0;
                    auVar351[8] = auVar5[0xc];
                    auVar351[9] = 0;
                    auVar351[10] = auVar5[0xd];
                    auVar351[0xb] = 0;
                    auVar351[0xc] = auVar5[0xe];
                    auVar351[0xd] = 0;
                    auVar351[0xe] = auVar5[0xf];
                    auVar351[0xf] = 0;
                    *(undefined1 (*) [16])(pauVar273[1] + lVar265 * 2) = auVar351;
                    auVar25[0xd] = 0;
                    auVar25._0_13_ = auVar5._0_13_;
                    auVar25[0xe] = auVar5[7];
                    auVar30[0xc] = auVar5[6];
                    auVar30._0_12_ = auVar5._0_12_;
                    auVar30._13_2_ = auVar25._13_2_;
                    auVar37[0xb] = 0;
                    auVar37._0_11_ = auVar5._0_11_;
                    auVar37._12_3_ = auVar30._12_3_;
                    auVar45[10] = auVar5[5];
                    auVar45._0_10_ = auVar5._0_10_;
                    auVar45._11_4_ = auVar37._11_4_;
                    auVar67[9] = 0;
                    auVar67._0_9_ = auVar5._0_9_;
                    auVar67._10_5_ = auVar45._10_5_;
                    auVar72[8] = auVar5[4];
                    auVar72._0_8_ = auVar5._0_8_;
                    auVar72._9_6_ = auVar67._9_6_;
                    auVar235._7_8_ = 0;
                    auVar235._0_7_ = auVar72._8_7_;
                    auVar236._1_8_ = SUB158(auVar235 << 0x40,7);
                    auVar236[0] = auVar5[3];
                    auVar236._9_6_ = 0;
                    auVar237._1_10_ = SUB1510(auVar236 << 0x30,5);
                    auVar237[0] = auVar5[2];
                    auVar237._11_4_ = 0;
                    auVar78[2] = auVar5[1];
                    auVar78._0_2_ = auVar5._0_2_;
                    auVar78._3_12_ = SUB1512(auVar237 << 0x20,3);
                    auVar410._0_2_ = auVar5._0_2_ & 0xff;
                    auVar410._2_13_ = auVar78._2_13_;
                    auVar410[0xf] = 0;
                    *(undefined1 (*) [16])(*pauVar273 + lVar265 * 2) = auVar410;
                    lVar265 = lVar265 + 0x10;
                  } while (uVar270 < uVar288);
                  if (uVar257 == uVar288 << 4) goto LAB_011d7ec6;
                  iVar286 = (uint)((byte)BVar6 >> 4) << 4;
                }
                lVar265 = 0;
                do {
                  *(ushort *)(*pauVar273 + lVar265 * 2 + (long)iVar286 * 2) =
                       (ushort)(byte)(*pauVar281)[lVar265 + iVar286];
                  lVar265 = lVar265 + 1;
                } while (iVar286 + (int)lVar265 < (int)uVar257);
              }
LAB_011d7ec6:
              if (uVar257 < uVar285) {
                if ((pauVar260[-1] + 0xf < *pauVar273 + (uVar279 + (uVar285 + 1 + ~uVar257)) * 2 &&
                     pauVar272 < pauVar260 || uVar287 < 0x10) || (uVar269 == 0)) {
                  uVar270 = uVar257;
                }
                else {
                  uVar270 = 0;
                  pauVar261 = pauVar272;
                  do {
                    bVar256 = pauVar260[-1][0xf];
                    uVar270 = uVar270 + 1;
                    uVar294 = CONCAT11(bVar256,bVar256);
                    uVar295 = CONCAT22(uVar294,uVar294);
                    auVar297._0_8_ = CONCAT44(uVar295,uVar295);
                    auVar297._8_4_ = uVar295;
                    auVar352._12_4_ = uVar295;
                    auVar352._0_12_ = auVar297;
                    auVar353._0_3_ = CONCAT12(bVar256,uVar294) & 0xff00ff;
                    auVar353[3] = 0;
                    auVar353[4] = bVar256;
                    auVar353[5] = 0;
                    auVar353[6] = bVar256;
                    auVar353[7] = 0;
                    auVar353[8] = bVar256;
                    auVar353[9] = 0;
                    auVar353[10] = bVar256;
                    auVar353[0xb] = 0;
                    auVar353[0xc] = bVar256;
                    auVar353[0xd] = 0;
                    auVar353[0xe] = bVar256;
                    auVar353[0xf] = 0;
                    pauVar261[1] = auVar353;
                    auVar26[0xd] = 0;
                    auVar26._0_13_ = auVar352._0_13_;
                    auVar26[0xe] = bVar256;
                    auVar31[0xc] = bVar256;
                    auVar31._0_12_ = auVar297;
                    auVar31._13_2_ = auVar26._13_2_;
                    auVar38[0xb] = 0;
                    auVar38._0_11_ = auVar297._0_11_;
                    auVar38._12_3_ = auVar31._12_3_;
                    auVar46[10] = bVar256;
                    auVar46._0_10_ = auVar297._0_10_;
                    auVar46._11_4_ = auVar38._11_4_;
                    auVar68[9] = 0;
                    auVar68._0_9_ = auVar297._0_9_;
                    auVar68._10_5_ = auVar46._10_5_;
                    auVar73[8] = bVar256;
                    auVar73._0_8_ = auVar297._0_8_;
                    auVar73._9_6_ = auVar68._9_6_;
                    auVar238._7_8_ = 0;
                    auVar238._0_7_ = auVar73._8_7_;
                    auVar239._1_8_ = SUB158(auVar238 << 0x40,7);
                    auVar239[0] = bVar256;
                    auVar239._9_6_ = 0;
                    auVar77[4] = bVar256;
                    auVar77._0_4_ = uVar295;
                    auVar77._5_10_ = SUB1510(auVar239 << 0x30,5);
                    auVar240._11_4_ = 0;
                    auVar240._0_11_ = auVar77._4_11_;
                    auVar79[2] = bVar256;
                    auVar79._0_2_ = uVar294;
                    auVar79._3_12_ = SUB1512(auVar240 << 0x20,3);
                    auVar411[1] = 0;
                    auVar411[0] = bVar256;
                    auVar411._2_13_ = auVar79._2_13_;
                    auVar411[0xf] = 0;
                    *pauVar261 = auVar411;
                    pauVar261 = pauVar261 + 2;
                  } while (uVar270 < uVar269);
                  if (uVar287 == uVar269 * 0x10) goto LAB_011d7f75;
                  uVar270 = uVar269 * 0x10 + (uint)(byte)BVar6;
                }
                puVar259 = (ushort *)(*pauVar273 + (long)(int)uVar270 * 2);
                do {
                  uVar270 = uVar270 + 1;
                  *puVar259 = (ushort)(byte)pauVar260[-1][0xf];
                  puVar259 = puVar259 + 1;
                } while ((int)uVar270 < (int)uVar285);
              }
LAB_011d7f75:
              iVar268 = iVar268 + 1;
              pauVar273 = (undefined1 (*) [16])(*pauVar273 + iVar280);
              pauVar281 = (undefined1 (*) [16])(*pauVar281 + iVar276);
              pauVar260 = (undefined1 (*) [16])(*pauVar260 + iVar276);
              pauVar272 = (undefined1 (*) [16])(*pauVar272 + iVar280);
            } while (iVar268 != param_3);
          }
          break;
        case (Buffer)0x7:
        case (Buffer)0x8:
          BVar6 = param_1[0xd];
          if (BVar6 == param_2[0xd]) {
            pauVar281 = *(undefined1 (**) [16])param_2;
            pauVar273 = *(undefined1 (**) [16])param_1;
            iVar276 = *(int *)(param_1 + 8);
            iVar280 = *(int *)(param_2 + 8);
            if (BVar6 == (Buffer)0x2) {
              iVar268 = 0;
              if (0 < param_3) {
                do {
                  iVar268 = iVar268 + 1;
                  puVar263 = *pauVar273;
                  pauVar273 = (undefined1 (*) [16])(*pauVar273 + iVar276);
                  *(uint *)*pauVar281 = (uint)*(ushort *)puVar263;
                  pauVar281 = (undefined1 (*) [16])(*pauVar281 + iVar280);
                } while (iVar268 != param_3);
              }
            }
            else {
              if ((byte)BVar6 < 3) {
                if (BVar6 == (Buffer)0x1) {
                  iVar268 = 0;
                  if (0 < param_3) {
                    do {
                      puVar263 = *pauVar273;
                      iVar268 = iVar268 + 1;
                      pauVar273 = (undefined1 (*) [16])(*pauVar273 + iVar276);
                      *(uint *)*pauVar281 = (uint)(byte)*puVar263;
                      pauVar281 = (undefined1 (*) [16])(*pauVar281 + iVar280);
                    } while (iVar268 != param_3);
                  }
                  break;
                }
              }
              else {
                if (BVar6 == (Buffer)0x3) {
                  iVar268 = 0;
                  if (0 < param_3) {
                    do {
                      puVar263 = *pauVar273;
                      iVar268 = iVar268 + 1;
                      puVar274 = *pauVar273;
                      puVar4 = *pauVar273;
                      pauVar273 = (undefined1 (*) [16])(*pauVar273 + iVar276);
                      *(uint *)*pauVar281 =
                           (uint)(byte)puVar263[1] << 8 | (uint)(byte)puVar274[2] << 0x10 |
                           (uint)(byte)*puVar4;
                      pauVar281 = (undefined1 (*) [16])(*pauVar281 + iVar280);
                    } while (iVar268 != param_3);
                  }
                  break;
                }
                if (BVar6 == (Buffer)0x4) {
                  iVar268 = 0;
                  if (0 < param_3) {
                    do {
                      puVar263 = *pauVar273;
                      iVar268 = iVar268 + 1;
                      puVar274 = *pauVar273;
                      puVar4 = *pauVar273;
                      puVar255 = *pauVar273;
                      pauVar273 = (undefined1 (*) [16])(*pauVar273 + iVar276);
                      *(uint *)*pauVar281 =
                           (uint)(byte)puVar263[1] << 8 | (uint)(byte)puVar274[2] << 0x10 |
                           (uint)(byte)*puVar4 | (uint)(byte)puVar255[3] << 0x18;
                      pauVar281 = (undefined1 (*) [16])(*pauVar281 + iVar280);
                    } while (iVar268 != param_3);
                  }
                  break;
                }
              }
              bVar290 = (byte)BVar6 & 3;
              bVar256 = (byte)BVar6 >> 2;
              if (0 < param_3) {
                uVar285 = (uint)((byte)BVar6 >> 6);
                uVar287 = uVar285 * 0x10;
                iVar276 = 0;
                lVar265 = (ulong)(bVar256 - 1) * 4 + 4;
                do {
                  pauVar260 = pauVar273;
                  pauVar272 = pauVar281;
                  if (bVar256 != 0) {
                    if ((pauVar273 < pauVar281 + 4 && pauVar281 < pauVar273 + 4 || bVar256 < 0x10)
                        || uVar285 == 0) {
                      uVar257 = 0;
LAB_011d7d10:
                      do {
                        uVar257 = uVar257 + 1;
                        *(uint *)*pauVar272 =
                             (uint)(byte)(*pauVar260)[1] << 8 | (uint)(byte)(*pauVar260)[2] << 0x10
                             | (uint)(byte)(*pauVar260)[0] | (uint)(byte)(*pauVar260)[3] << 0x18;
                        pauVar260 = (undefined1 (*) [16])(*pauVar260 + 4);
                        pauVar272 = (undefined1 (*) [16])(*pauVar272 + 4);
                      } while ((int)uVar257 < (int)(uint)bVar256);
                    }
                    else {
                      uVar257 = 0;
                      pauVar260 = pauVar281;
                      pauVar272 = pauVar273;
                      do {
                        auVar5 = *pauVar272;
                        uVar257 = uVar257 + 1;
                        uVar85 = pauVar272[1][2];
                        uVar86 = pauVar272[1][3];
                        uVar87 = pauVar272[1][4];
                        uVar88 = pauVar272[1][5];
                        uVar89 = pauVar272[1][6];
                        uVar90 = pauVar272[1][7];
                        uVar91 = pauVar272[1][9];
                        uVar92 = pauVar272[1][10];
                        uVar93 = pauVar272[1][0xb];
                        uVar94 = pauVar272[1][0xc];
                        uVar95 = pauVar272[1][0xd];
                        uVar96 = pauVar272[1][0xe];
                        uVar97 = pauVar272[1][0xf];
                        auVar293 = pauVar272[2];
                        bVar8 = pauVar272[3][0];
                        bVar9 = pauVar272[3][1];
                        bVar98 = pauVar272[3][2];
                        bVar99 = pauVar272[3][3];
                        uVar100 = pauVar272[3][4];
                        bVar101 = pauVar272[3][5];
                        bVar102 = pauVar272[3][6];
                        bVar103 = pauVar272[3][7];
                        uVar104 = pauVar272[3][8];
                        bVar105 = pauVar272[3][9];
                        uVar106 = pauVar272[3][10];
                        uVar107 = pauVar272[3][0xb];
                        uVar108 = pauVar272[3][0xc];
                        bVar109 = pauVar272[3][0xd];
                        bVar110 = pauVar272[3][0xf];
                        auVar420[8] = auVar5[8];
                        uVar452 = auVar5[9];
                        auVar422[10] = auVar5[10];
                        uVar453 = auVar5[0xb];
                        auVar424[0xc] = auVar5[0xc];
                        uVar454 = auVar5[0xd];
                        auVar426[0xe] = auVar5[0xe];
                        uVar455 = auVar5[0xf];
                        uVar418 = auVar5[7];
                        auVar368._0_14_ = auVar5._0_14_;
                        auVar368[0xe] = uVar418;
                        auVar368[0xf] = uVar90;
                        auVar367._14_2_ = auVar368._14_2_;
                        auVar367._0_13_ = auVar5._0_13_;
                        auVar367[0xd] = uVar89;
                        uVar417 = auVar5[6];
                        auVar366._13_3_ = auVar367._13_3_;
                        auVar366._0_12_ = auVar5._0_12_;
                        auVar366[0xc] = uVar417;
                        auVar365._12_4_ = auVar366._12_4_;
                        auVar365._0_11_ = auVar5._0_11_;
                        auVar365[0xb] = uVar88;
                        uVar416 = auVar5[5];
                        auVar364._11_5_ = auVar365._11_5_;
                        auVar364._0_10_ = auVar5._0_10_;
                        auVar364[10] = uVar416;
                        auVar363._10_6_ = auVar364._10_6_;
                        auVar363._0_9_ = auVar5._0_9_;
                        auVar363[9] = uVar87;
                        uVar415 = auVar5[4];
                        auVar362._9_7_ = auVar363._9_7_;
                        auVar362._0_8_ = auVar5._0_8_;
                        auVar362[8] = uVar415;
                        auVar121._1_8_ = auVar362._8_8_;
                        auVar121[0] = uVar86;
                        bVar414 = auVar5[3];
                        auVar121._9_7_ = 0;
                        auVar120._10_6_ = 0;
                        auVar120._0_10_ = SUB1610(auVar121 << 0x38,6);
                        bVar413 = auVar5[2];
                        auVar119._11_5_ = 0;
                        auVar119._0_11_ = SUB1611(auVar120 << 0x30,5);
                        auVar118._12_4_ = 0;
                        auVar118._0_12_ = SUB1612(auVar119 << 0x28,4);
                        auVar117._13_3_ = 0;
                        auVar117._0_13_ = SUB1613(auVar118 << 0x20,3);
                        auVar361._14_2_ = 0;
                        auVar361._0_14_ = SUB1614(auVar117 << 0x18,2);
                        auVar361 = auVar361 << 0x10;
                        auVar376._0_14_ = auVar361._0_14_;
                        auVar376[0xe] = uVar86;
                        auVar376[0xf] = uVar93;
                        auVar375._14_2_ = auVar376._14_2_;
                        auVar375._0_13_ = auVar361._0_13_;
                        auVar375[0xd] = uVar453;
                        auVar374._13_3_ = auVar375._13_3_;
                        auVar374._0_12_ = auVar361._0_12_;
                        auVar374[0xc] = bVar414;
                        auVar373._12_4_ = auVar374._12_4_;
                        auVar373._0_11_ = auVar361._0_11_;
                        auVar373[0xb] = uVar92;
                        auVar372._11_5_ = auVar373._11_5_;
                        auVar372._0_10_ = auVar361._0_10_;
                        auVar372[10] = uVar85;
                        auVar371._10_6_ = auVar372._10_6_;
                        auVar371._0_9_ = auVar361._0_9_;
                        auVar371[9] = auVar422[10];
                        auVar370._9_7_ = auVar371._9_7_;
                        auVar370._0_8_ = auVar361._0_8_;
                        auVar370[8] = bVar413;
                        auVar126._1_8_ = auVar370._8_8_;
                        auVar126[0] = uVar91;
                        auVar126._9_7_ = 0;
                        auVar125._10_6_ = 0;
                        auVar125._0_10_ = SUB1610(auVar126 << 0x38,6);
                        auVar124._11_5_ = 0;
                        auVar124._0_11_ = SUB1611(auVar125 << 0x30,5);
                        auVar123._12_4_ = 0;
                        auVar123._0_12_ = SUB1612(auVar124 << 0x28,4);
                        auVar122._13_3_ = 0;
                        auVar122._0_13_ = SUB1613(auVar123 << 0x20,3);
                        auVar369._14_2_ = 0;
                        auVar369._0_14_ = SUB1614(auVar122 << 0x18,2);
                        auVar369 = auVar369 << 0x10;
                        auVar384._0_14_ = auVar369._0_14_;
                        auVar384[0xe] = uVar91;
                        auVar384[0xf] = uVar95;
                        auVar383._14_2_ = auVar384._14_2_;
                        auVar383._0_13_ = auVar369._0_13_;
                        auVar383[0xd] = uVar88;
                        auVar382._13_3_ = auVar383._13_3_;
                        auVar382._0_12_ = auVar369._0_12_;
                        auVar382[0xc] = pauVar272[1][1];
                        auVar381._12_4_ = auVar382._12_4_;
                        auVar381._0_11_ = auVar369._0_11_;
                        auVar381[0xb] = uVar454;
                        auVar380._11_5_ = auVar381._11_5_;
                        auVar380._0_10_ = auVar369._0_10_;
                        auVar380[10] = uVar452;
                        auVar379._10_6_ = auVar380._10_6_;
                        auVar379._0_9_ = auVar369._0_9_;
                        auVar379[9] = uVar416;
                        auVar378._9_7_ = auVar379._9_7_;
                        auVar378._0_8_ = auVar369._0_8_;
                        auVar378[8] = auVar5[1];
                        auVar131._1_8_ = auVar378._8_8_;
                        auVar131[0] = uVar94;
                        auVar131._9_7_ = 0;
                        auVar130._10_6_ = 0;
                        auVar130._0_10_ = SUB1610(auVar131 << 0x38,6);
                        auVar129._11_5_ = 0;
                        auVar129._0_11_ = SUB1611(auVar130 << 0x30,5);
                        auVar128._12_4_ = 0;
                        auVar128._0_12_ = SUB1612(auVar129 << 0x28,4);
                        auVar127._13_3_ = 0;
                        auVar127._0_13_ = SUB1613(auVar128 << 0x20,3);
                        auVar377._14_2_ = 0;
                        auVar377._0_14_ = SUB1614(auVar127 << 0x18,2);
                        auVar377 = auVar377 << 0x10;
                        bVar472 = auVar293[8];
                        bVar473 = auVar293[9];
                        bVar474 = auVar293[10];
                        bVar475 = auVar293[0xb];
                        uVar476 = auVar293[0xc];
                        uVar477 = auVar293[0xd];
                        uVar478 = auVar293[0xe];
                        uVar479 = auVar293[0xf];
                        auVar392._0_14_ = auVar377._0_14_;
                        auVar392[0xe] = uVar94;
                        auVar392[0xf] = uVar96;
                        auVar391._14_2_ = auVar392._14_2_;
                        auVar391._0_13_ = auVar377._0_13_;
                        auVar391[0xd] = uVar92;
                        auVar390._13_3_ = auVar391._13_3_;
                        auVar390._0_12_ = auVar377._0_12_;
                        auVar390[0xc] = pauVar272[1][8];
                        auVar389._12_4_ = auVar390._12_4_;
                        auVar389._0_11_ = auVar377._0_11_;
                        auVar389[0xb] = uVar89;
                        auVar388._11_5_ = auVar389._11_5_;
                        auVar388._0_10_ = auVar377._0_10_;
                        auVar388[10] = uVar87;
                        auVar387._10_6_ = auVar388._10_6_;
                        auVar387._0_9_ = auVar377._0_9_;
                        auVar387[9] = uVar85;
                        auVar386._9_7_ = auVar387._9_7_;
                        auVar386._0_8_ = auVar377._0_8_;
                        auVar386[8] = pauVar272[1][0];
                        auVar136._1_8_ = auVar386._8_8_;
                        auVar136[0] = auVar426[0xe];
                        auVar136._9_7_ = 0;
                        auVar135._10_6_ = 0;
                        auVar135._0_10_ = SUB1610(auVar136 << 0x38,6);
                        auVar134._11_5_ = 0;
                        auVar134._0_11_ = SUB1611(auVar135 << 0x30,5);
                        auVar133._12_4_ = 0;
                        auVar133._0_12_ = SUB1612(auVar134 << 0x28,4);
                        auVar132._13_3_ = 0;
                        auVar132._0_13_ = SUB1613(auVar133 << 0x20,3);
                        auVar385._14_2_ = 0;
                        auVar385._0_14_ = SUB1614(auVar132 << 0x18,2);
                        auVar385 = auVar385 << 0x10;
                        uVar360 = auVar293[7];
                        auVar305._0_14_ = auVar293._0_14_;
                        auVar305[0xe] = uVar360;
                        auVar305[0xf] = bVar103;
                        auVar304._14_2_ = auVar305._14_2_;
                        auVar304._0_13_ = auVar293._0_13_;
                        auVar304[0xd] = bVar102;
                        bVar359 = auVar293[6];
                        auVar303._13_3_ = auVar304._13_3_;
                        auVar303._0_12_ = auVar293._0_12_;
                        auVar303[0xc] = bVar359;
                        auVar302._12_4_ = auVar303._12_4_;
                        auVar302._0_11_ = auVar293._0_11_;
                        auVar302[0xb] = bVar101;
                        uVar358 = auVar293[5];
                        auVar301._11_5_ = auVar302._11_5_;
                        auVar301._0_10_ = auVar293._0_10_;
                        auVar301[10] = uVar358;
                        auVar300._10_6_ = auVar301._10_6_;
                        auVar300._0_9_ = auVar293._0_9_;
                        auVar300[9] = uVar100;
                        uVar357 = auVar293[4];
                        auVar299._9_7_ = auVar300._9_7_;
                        auVar299._0_8_ = auVar293._0_8_;
                        auVar299[8] = uVar357;
                        auVar141._1_8_ = auVar299._8_8_;
                        auVar141[0] = bVar99;
                        bVar356 = auVar293[3];
                        auVar141._9_7_ = 0;
                        auVar140._10_6_ = 0;
                        auVar140._0_10_ = SUB1610(auVar141 << 0x38,6);
                        bVar355 = auVar293[2];
                        auVar139._11_5_ = 0;
                        auVar139._0_11_ = SUB1611(auVar140 << 0x30,5);
                        auVar138._12_4_ = 0;
                        auVar138._0_12_ = SUB1612(auVar139 << 0x28,4);
                        bVar354 = auVar293[1];
                        auVar137._13_3_ = 0;
                        auVar137._0_13_ = SUB1613(auVar138 << 0x20,3);
                        auVar298._14_2_ = 0;
                        auVar298._0_14_ = SUB1614(auVar137 << 0x18,2);
                        auVar298 = auVar298 << 0x10;
                        auVar313._0_14_ = auVar298._0_14_;
                        auVar313[0xe] = bVar99;
                        auVar313[0xf] = uVar107;
                        auVar312._14_2_ = auVar313._14_2_;
                        auVar312._0_13_ = auVar298._0_13_;
                        auVar312[0xd] = bVar475;
                        auVar311._13_3_ = auVar312._13_3_;
                        auVar311._0_12_ = auVar298._0_12_;
                        auVar311[0xc] = bVar356;
                        auVar310._12_4_ = auVar311._12_4_;
                        auVar310._0_11_ = auVar298._0_11_;
                        auVar310[0xb] = uVar106;
                        auVar309._11_5_ = auVar310._11_5_;
                        auVar309._0_10_ = auVar298._0_10_;
                        auVar309[10] = bVar98;
                        auVar308._10_6_ = auVar309._10_6_;
                        auVar308._0_9_ = auVar298._0_9_;
                        auVar308[9] = bVar474;
                        auVar307._9_7_ = auVar308._9_7_;
                        auVar307._0_8_ = auVar298._0_8_;
                        auVar307[8] = bVar355;
                        auVar146._1_8_ = auVar307._8_8_;
                        auVar146[0] = bVar105;
                        auVar146._9_7_ = 0;
                        auVar145._10_6_ = 0;
                        auVar145._0_10_ = SUB1610(auVar146 << 0x38,6);
                        auVar144._11_5_ = 0;
                        auVar144._0_11_ = SUB1611(auVar145 << 0x30,5);
                        auVar143._12_4_ = 0;
                        auVar143._0_12_ = SUB1612(auVar144 << 0x28,4);
                        auVar142._13_3_ = 0;
                        auVar142._0_13_ = SUB1613(auVar143 << 0x20,3);
                        auVar306._14_2_ = 0;
                        auVar306._0_14_ = SUB1614(auVar142 << 0x18,2);
                        auVar306 = auVar306 << 0x10;
                        auVar321._0_14_ = auVar306._0_14_;
                        auVar321[0xe] = bVar105;
                        auVar321[0xf] = bVar109;
                        auVar320._14_2_ = auVar321._14_2_;
                        auVar320._0_13_ = auVar306._0_13_;
                        auVar320[0xd] = bVar101;
                        auVar319._13_3_ = auVar320._13_3_;
                        auVar319._0_12_ = auVar306._0_12_;
                        auVar319[0xc] = bVar9;
                        auVar318._12_4_ = auVar319._12_4_;
                        auVar318._0_11_ = auVar306._0_11_;
                        auVar318[0xb] = uVar477;
                        auVar317._11_5_ = auVar318._11_5_;
                        auVar317._0_10_ = auVar306._0_10_;
                        auVar317[10] = bVar473;
                        auVar316._10_6_ = auVar317._10_6_;
                        auVar316._0_9_ = auVar306._0_9_;
                        auVar316[9] = uVar358;
                        auVar315._9_7_ = auVar316._9_7_;
                        auVar315._0_8_ = auVar306._0_8_;
                        auVar315[8] = bVar354;
                        auVar151._1_8_ = auVar315._8_8_;
                        auVar151[0] = uVar108;
                        auVar151._9_7_ = 0;
                        auVar150._10_6_ = 0;
                        auVar150._0_10_ = SUB1610(auVar151 << 0x38,6);
                        auVar149._11_5_ = 0;
                        auVar149._0_11_ = SUB1611(auVar150 << 0x30,5);
                        auVar148._12_4_ = 0;
                        auVar148._0_12_ = SUB1612(auVar149 << 0x28,4);
                        auVar147._13_3_ = 0;
                        auVar147._0_13_ = SUB1613(auVar148 << 0x20,3);
                        auVar314._14_2_ = 0;
                        auVar314._0_14_ = SUB1614(auVar147 << 0x18,2);
                        auVar314 = auVar314 << 0x10;
                        auVar324._0_14_ = auVar314._0_14_;
                        auVar324[0xe] = uVar108;
                        auVar324[0xf] = pauVar272[3][0xe];
                        auVar323._14_2_ = auVar324._14_2_;
                        auVar323._0_13_ = auVar314._0_13_;
                        auVar323[0xd] = uVar106;
                        auVar322._13_3_ = auVar323._13_3_;
                        auVar322._0_12_ = auVar314._0_12_;
                        auVar322[0xc] = uVar104;
                        auVar426._0_14_ = auVar385._0_14_;
                        auVar426[0xf] = uVar478;
                        auVar425._14_2_ = auVar426._14_2_;
                        auVar425._0_13_ = auVar385._0_13_;
                        auVar425[0xd] = uVar476;
                        auVar424._13_3_ = auVar425._13_3_;
                        auVar424._0_12_ = auVar385._0_12_;
                        auVar423._12_4_ = auVar424._12_4_;
                        auVar423._0_11_ = auVar385._0_11_;
                        auVar423[0xb] = bVar474;
                        auVar422._11_5_ = auVar423._11_5_;
                        auVar422._0_10_ = auVar385._0_10_;
                        auVar421._10_6_ = auVar422._10_6_;
                        auVar421._0_9_ = auVar385._0_9_;
                        auVar421[9] = bVar472;
                        auVar420._9_7_ = auVar421._9_7_;
                        auVar420._0_8_ = auVar385._0_8_;
                        auVar156._1_8_ = auVar420._8_8_;
                        auVar156[0] = bVar359;
                        auVar156._9_7_ = 0;
                        auVar155._10_6_ = 0;
                        auVar155._0_10_ = SUB1610(auVar156 << 0x38,6);
                        auVar154._11_5_ = 0;
                        auVar154._0_11_ = SUB1611(auVar155 << 0x30,5);
                        auVar153._12_4_ = 0;
                        auVar153._0_12_ = SUB1612(auVar154 << 0x28,4);
                        auVar152._13_3_ = 0;
                        auVar152._0_13_ = SUB1613(auVar153 << 0x20,3);
                        auVar419._14_2_ = 0;
                        auVar419._0_14_ = SUB1614(auVar152 << 0x18,2);
                        auVar419 = auVar419 << 0x10;
                        auVar399[0xe] = auVar426[0xe];
                        auVar399._0_14_ = auVar426._0_14_;
                        auVar399[0xf] = uVar478;
                        auVar398._14_2_ = auVar399._14_2_;
                        auVar398[0xd] = uVar476;
                        auVar398._0_13_ = auVar425._0_13_;
                        auVar397._13_3_ = auVar398._13_3_;
                        auVar397[0xc] = auVar424[0xc];
                        auVar397._0_12_ = auVar424._0_12_;
                        auVar396._12_4_ = auVar397._12_4_;
                        auVar396[0xb] = bVar474;
                        auVar396._0_11_ = auVar423._0_11_;
                        auVar395._11_5_ = auVar396._11_5_;
                        auVar395[10] = auVar422[10];
                        auVar395._0_10_ = auVar422._0_10_;
                        auVar394._10_6_ = auVar395._10_6_;
                        auVar394[9] = bVar472;
                        auVar394._0_9_ = auVar421._0_9_;
                        auVar393._9_7_ = auVar394._9_7_;
                        auVar393[8] = auVar420[8];
                        auVar393._0_8_ = auVar420._0_8_;
                        auVar160._1_8_ = auVar393._8_8_;
                        auVar160[0] = bVar359;
                        auVar160._9_7_ = 0;
                        auVar159._10_6_ = 0;
                        auVar159._0_10_ = SUB1610(auVar160 << 0x38,6);
                        auVar158._11_5_ = 0;
                        auVar158._0_11_ = SUB1611(auVar159 << 0x30,5);
                        auVar157._12_4_ = 0;
                        auVar157._0_12_ = SUB1612(auVar158 << 0x28,4);
                        auVar12._1_13_ = SUB1613(auVar157 << 0x20,3);
                        auVar12[0] = bVar413;
                        auVar406._0_14_ = auVar12 << 0x10;
                        auVar434._0_14_ = auVar419._0_14_;
                        auVar434[0xe] = bVar359;
                        auVar434[0xf] = bVar102;
                        auVar433._14_2_ = auVar434._14_2_;
                        auVar433._0_13_ = auVar419._0_13_;
                        auVar433[0xd] = uVar89;
                        auVar432._13_3_ = auVar433._13_3_;
                        auVar432._0_12_ = auVar419._0_12_;
                        auVar432[0xc] = uVar417;
                        auVar431._12_4_ = auVar432._12_4_;
                        auVar431._0_11_ = auVar419._0_11_;
                        auVar431[0xb] = uVar100;
                        auVar430._11_5_ = auVar431._11_5_;
                        auVar430._0_10_ = auVar419._0_10_;
                        auVar430[10] = uVar357;
                        auVar429._10_6_ = auVar430._10_6_;
                        auVar429._0_9_ = auVar419._0_9_;
                        auVar429[9] = uVar87;
                        auVar428._9_7_ = auVar429._9_7_;
                        auVar428._0_8_ = auVar419._0_8_;
                        auVar428[8] = uVar415;
                        auVar165._1_8_ = auVar428._8_8_;
                        auVar165[0] = bVar98;
                        auVar165._9_7_ = 0;
                        auVar164._10_6_ = 0;
                        auVar164._0_10_ = SUB1610(auVar165 << 0x38,6);
                        auVar163._11_5_ = 0;
                        auVar163._0_11_ = SUB1611(auVar164 << 0x30,5);
                        auVar162._12_4_ = 0;
                        auVar162._0_12_ = SUB1612(auVar163 << 0x28,4);
                        auVar161._13_3_ = 0;
                        auVar161._0_13_ = SUB1613(auVar162 << 0x20,3);
                        auVar427._14_2_ = 0;
                        auVar427._0_14_ = SUB1614(auVar161 << 0x18,2);
                        auVar427 = auVar427 << 0x10;
                        auVar406[0xe] = bVar359;
                        auVar406[0xf] = bVar102;
                        auVar405._14_2_ = auVar406._14_2_;
                        auVar405._0_13_ = auVar406._0_13_;
                        auVar405[0xd] = uVar89;
                        auVar404._13_3_ = auVar405._13_3_;
                        auVar404._0_12_ = auVar406._0_12_;
                        auVar404[0xc] = uVar417;
                        auVar403._12_4_ = auVar404._12_4_;
                        auVar403._0_11_ = auVar406._0_11_;
                        auVar403[0xb] = uVar100;
                        auVar402._11_5_ = auVar403._11_5_;
                        auVar402._0_10_ = auVar406._0_10_;
                        auVar402[10] = uVar357;
                        auVar401._10_6_ = auVar402._10_6_;
                        auVar401._0_9_ = auVar406._0_9_;
                        auVar401[9] = uVar87;
                        auVar400._9_7_ = auVar401._9_7_;
                        auVar400._0_8_ = auVar406._0_8_;
                        auVar400[8] = uVar415;
                        auVar167._1_8_ = auVar400._8_8_;
                        auVar167[0] = bVar98;
                        auVar167._9_7_ = 0;
                        auVar166._10_6_ = 0;
                        auVar166._0_10_ = SUB1610(auVar167 << 0x38,6);
                        auVar14._1_11_ = SUB1611(auVar166 << 0x30,5);
                        auVar14[0] = bVar413;
                        auVar14._12_4_ = 0;
                        auVar13._13_3_ = 0;
                        auVar13._0_13_ = SUB1613(auVar14 << 0x20,3);
                        auVar409._0_14_ = SUB1614(auVar13 << 0x18,2) << 0x10;
                        auVar172._1_8_ =
                             (long)(CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  uVar479,uVar455),uVar477),uVar454),bVar475),
                                                  uVar453),bVar473),CONCAT11(uVar452,uVar455)) >> 8)
                        ;
                        auVar172[0] = uVar360;
                        auVar172._9_7_ = 0;
                        auVar171._10_6_ = 0;
                        auVar171._0_10_ = SUB1610(auVar172 << 0x38,6);
                        auVar170._11_5_ = 0;
                        auVar170._0_11_ = SUB1611(auVar171 << 0x30,5);
                        auVar169._12_4_ = 0;
                        auVar169._0_12_ = SUB1612(auVar170 << 0x28,4);
                        auVar168._13_3_ = 0;
                        auVar168._0_13_ = SUB1613(auVar169 << 0x20,3);
                        auVar325._14_2_ = 0;
                        auVar325._0_14_ = SUB1614(auVar168 << 0x18,2);
                        auVar325 = auVar325 << 0x10;
                        auVar442._0_14_ = auVar427._0_14_;
                        auVar442[0xe] = bVar98;
                        auVar442[0xf] = uVar106;
                        auVar441._14_2_ = auVar442._14_2_;
                        auVar441._0_13_ = auVar427._0_13_;
                        auVar441[0xd] = bVar474;
                        auVar440._13_3_ = auVar441._13_3_;
                        auVar440._0_12_ = auVar427._0_12_;
                        auVar440[0xc] = bVar355;
                        auVar439._12_4_ = auVar440._12_4_;
                        auVar439._0_11_ = auVar427._0_11_;
                        auVar439[0xb] = uVar92;
                        auVar438._11_5_ = auVar439._11_5_;
                        auVar438._0_10_ = auVar427._0_10_;
                        auVar438[10] = uVar85;
                        auVar437._10_6_ = auVar438._10_6_;
                        auVar437._0_9_ = auVar427._0_9_;
                        auVar437[9] = auVar422[10];
                        auVar436._9_7_ = auVar437._9_7_;
                        auVar436._0_8_ = auVar427._0_8_;
                        auVar436[8] = bVar413;
                        auVar177._1_8_ = auVar436._8_8_;
                        auVar177[0] = uVar104;
                        auVar177._9_7_ = 0;
                        auVar176._10_6_ = 0;
                        auVar176._0_10_ = SUB1610(auVar177 << 0x38,6);
                        auVar175._11_5_ = 0;
                        auVar175._0_11_ = SUB1611(auVar176 << 0x30,5);
                        auVar174._12_4_ = 0;
                        auVar174._0_12_ = SUB1612(auVar175 << 0x28,4);
                        auVar173._13_3_ = 0;
                        auVar173._0_13_ = SUB1613(auVar174 << 0x20,3);
                        auVar435._14_2_ = 0;
                        auVar435._0_14_ = SUB1614(auVar173 << 0x18,2);
                        auVar435 = auVar435 << 0x10;
                        auVar409[0xe] = bVar98;
                        auVar409[0xf] = uVar106;
                        auVar408._14_2_ = auVar409._14_2_;
                        auVar408._0_13_ = auVar409._0_13_;
                        auVar408[0xd] = bVar474;
                        auVar407._13_3_ = auVar408._13_3_;
                        auVar407._0_12_ = auVar409._0_12_;
                        auVar407[0xc] = bVar355;
                        auVar450._0_14_ = auVar435._0_14_;
                        auVar450[0xe] = uVar104;
                        auVar450[0xf] = uVar108;
                        auVar449._14_2_ = auVar450._14_2_;
                        auVar449._0_13_ = auVar435._0_13_;
                        auVar449[0xd] = uVar100;
                        auVar448._13_3_ = auVar449._13_3_;
                        auVar448._0_12_ = auVar435._0_12_;
                        auVar448[0xc] = bVar8;
                        auVar447._12_4_ = auVar448._12_4_;
                        auVar447._0_11_ = auVar435._0_11_;
                        auVar447[0xb] = uVar476;
                        auVar446._11_5_ = auVar447._11_5_;
                        auVar446._0_10_ = auVar435._0_10_;
                        auVar446[10] = bVar472;
                        auVar445._10_6_ = auVar446._10_6_;
                        auVar445._0_9_ = auVar435._0_9_;
                        auVar445[9] = uVar357;
                        auVar444._9_7_ = auVar445._9_7_;
                        auVar444._0_8_ = auVar435._0_8_;
                        auVar444[8] = auVar293[0];
                        auVar182._1_8_ = auVar444._8_8_;
                        auVar182[0] = uVar94;
                        auVar182._9_7_ = 0;
                        auVar181._10_6_ = 0;
                        auVar181._0_10_ = SUB1610(auVar182 << 0x38,6);
                        auVar180._11_5_ = 0;
                        auVar180._0_11_ = SUB1611(auVar181 << 0x30,5);
                        auVar179._12_4_ = 0;
                        auVar179._0_12_ = SUB1612(auVar180 << 0x28,4);
                        auVar178._13_3_ = 0;
                        auVar178._0_13_ = SUB1613(auVar179 << 0x20,3);
                        auVar443._14_2_ = 0;
                        auVar443._0_14_ = SUB1614(auVar178 << 0x18,2);
                        auVar443 = auVar443 << 0x10;
                        uVar244 = CONCAT12(bVar359,CONCAT11(bVar355,uVar96));
                        uVar269 = CONCAT13(bVar474,uVar244);
                        uVar247 = CONCAT14(uVar478,uVar269);
                        auVar252[5] = bVar98;
                        auVar252._0_5_ = uVar247;
                        auVar333._0_14_ = auVar325._0_14_;
                        auVar333[0xe] = uVar360;
                        auVar333[0xf] = bVar103;
                        auVar332._14_2_ = auVar333._14_2_;
                        auVar332._0_13_ = auVar325._0_13_;
                        auVar332[0xd] = uVar90;
                        auVar331._13_3_ = auVar332._13_3_;
                        auVar331._0_12_ = auVar325._0_12_;
                        auVar331[0xc] = uVar418;
                        auVar330._12_4_ = auVar331._12_4_;
                        auVar330._0_11_ = auVar325._0_11_;
                        auVar330[0xb] = bVar101;
                        auVar329._11_5_ = auVar330._11_5_;
                        auVar329._0_10_ = auVar325._0_10_;
                        auVar329[10] = uVar358;
                        auVar328._10_6_ = auVar329._10_6_;
                        auVar328._0_9_ = auVar325._0_9_;
                        auVar328[9] = uVar88;
                        auVar327._9_7_ = auVar328._9_7_;
                        auVar327._0_8_ = auVar325._0_8_;
                        auVar327[8] = uVar416;
                        auVar187._1_8_ = auVar327._8_8_;
                        auVar187[0] = bVar99;
                        auVar187._9_7_ = 0;
                        auVar186._10_6_ = 0;
                        auVar186._0_10_ = SUB1610(auVar187 << 0x38,6);
                        auVar185._11_5_ = 0;
                        auVar185._0_11_ = SUB1611(auVar186 << 0x30,5);
                        auVar184._12_4_ = 0;
                        auVar184._0_12_ = SUB1612(auVar185 << 0x28,4);
                        auVar183._13_3_ = 0;
                        auVar183._0_13_ = SUB1613(auVar184 << 0x20,3);
                        auVar326._14_2_ = 0;
                        auVar326._0_14_ = SUB1614(auVar183 << 0x18,2);
                        auVar326 = auVar326 << 0x10;
                        auVar191._1_8_ =
                             (long)(CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  uVar479,uVar455),uVar477),uVar454),bVar475),
                                                  uVar453),bVar473),CONCAT11(uVar452,uVar455)) >> 8)
                        ;
                        auVar191[0] = uVar360;
                        auVar191._9_7_ = 0;
                        auVar190._10_6_ = 0;
                        auVar190._0_10_ = SUB1610(auVar191 << 0x38,6);
                        auVar189._11_5_ = 0;
                        auVar189._0_11_ = SUB1611(auVar190 << 0x30,5);
                        auVar188._12_4_ = 0;
                        auVar188._0_12_ = SUB1612(auVar189 << 0x28,4);
                        auVar15._1_13_ = SUB1613(auVar188 << 0x20,3);
                        auVar15[0] = bVar414;
                        auVar464._0_14_ = auVar15 << 0x10;
                        auVar341._0_14_ = auVar326._0_14_;
                        auVar341[0xe] = bVar99;
                        auVar341[0xf] = uVar107;
                        auVar340._14_2_ = auVar341._14_2_;
                        auVar340._0_13_ = auVar326._0_13_;
                        auVar340[0xd] = bVar475;
                        auVar339._13_3_ = auVar340._13_3_;
                        auVar339._0_12_ = auVar326._0_12_;
                        auVar339[0xc] = bVar356;
                        auVar338._12_4_ = auVar339._12_4_;
                        auVar338._0_11_ = auVar326._0_11_;
                        auVar338[0xb] = uVar93;
                        auVar337._11_5_ = auVar338._11_5_;
                        auVar337._0_10_ = auVar326._0_10_;
                        auVar337[10] = uVar86;
                        auVar336._10_6_ = auVar337._10_6_;
                        auVar336._0_9_ = auVar326._0_9_;
                        auVar336[9] = uVar453;
                        auVar335._9_7_ = auVar336._9_7_;
                        auVar335._0_8_ = auVar326._0_8_;
                        auVar335[8] = bVar414;
                        auVar196._1_8_ = auVar335._8_8_;
                        auVar196[0] = bVar105;
                        auVar196._9_7_ = 0;
                        auVar195._10_6_ = 0;
                        auVar195._0_10_ = SUB1610(auVar196 << 0x38,6);
                        auVar194._11_5_ = 0;
                        auVar194._0_11_ = SUB1611(auVar195 << 0x30,5);
                        auVar193._12_4_ = 0;
                        auVar193._0_12_ = SUB1612(auVar194 << 0x28,4);
                        auVar192._13_3_ = 0;
                        auVar192._0_13_ = SUB1613(auVar193 << 0x20,3);
                        auVar334._14_2_ = 0;
                        auVar334._0_14_ = SUB1614(auVar192 << 0x18,2);
                        auVar334 = auVar334 << 0x10;
                        auVar349._0_14_ = auVar334._0_14_;
                        auVar349[0xe] = bVar105;
                        auVar349[0xf] = bVar109;
                        auVar348._14_2_ = auVar349._14_2_;
                        auVar348._0_13_ = auVar334._0_13_;
                        auVar348[0xd] = bVar101;
                        auVar347._13_3_ = auVar348._13_3_;
                        auVar347._0_12_ = auVar334._0_12_;
                        auVar347[0xc] = bVar9;
                        auVar346._12_4_ = auVar347._12_4_;
                        auVar346._0_11_ = auVar334._0_11_;
                        auVar346[0xb] = uVar477;
                        auVar345._11_5_ = auVar346._11_5_;
                        auVar345._0_10_ = auVar334._0_10_;
                        auVar345[10] = bVar473;
                        auVar344._10_6_ = auVar345._10_6_;
                        auVar344._0_9_ = auVar334._0_9_;
                        auVar344[9] = uVar358;
                        auVar343._9_7_ = auVar344._9_7_;
                        auVar343._0_8_ = auVar334._0_8_;
                        auVar343[8] = bVar354;
                        auVar201._1_8_ = auVar343._8_8_;
                        auVar201[0] = uVar95;
                        auVar201._9_7_ = 0;
                        auVar200._10_6_ = 0;
                        auVar200._0_10_ = SUB1610(auVar201 << 0x38,6);
                        auVar199._11_5_ = 0;
                        auVar199._0_11_ = SUB1611(auVar200 << 0x30,5);
                        auVar198._12_4_ = 0;
                        auVar198._0_12_ = SUB1612(auVar199 << 0x28,4);
                        auVar197._13_3_ = 0;
                        auVar197._0_13_ = SUB1613(auVar198 << 0x20,3);
                        auVar342._14_2_ = 0;
                        auVar342._0_14_ = SUB1614(auVar197 << 0x18,2);
                        auVar342 = auVar342 << 0x10;
                        auVar464[0xe] = uVar360;
                        auVar464[0xf] = bVar103;
                        auVar463._14_2_ = auVar464._14_2_;
                        auVar463._0_13_ = auVar464._0_13_;
                        auVar463[0xd] = uVar90;
                        auVar462._13_3_ = auVar463._13_3_;
                        auVar462._0_12_ = auVar464._0_12_;
                        auVar462[0xc] = uVar418;
                        auVar461._12_4_ = auVar462._12_4_;
                        auVar461._0_11_ = auVar464._0_11_;
                        auVar461[0xb] = bVar101;
                        auVar460._11_5_ = auVar461._11_5_;
                        auVar460._0_10_ = auVar464._0_10_;
                        auVar460[10] = uVar358;
                        auVar459._10_6_ = auVar460._10_6_;
                        auVar459._0_9_ = auVar464._0_9_;
                        auVar459[9] = uVar88;
                        auVar458._9_7_ = auVar459._9_7_;
                        auVar458._0_8_ = auVar464._0_8_;
                        auVar458[8] = uVar416;
                        auVar203._1_8_ = auVar458._8_8_;
                        auVar203[0] = bVar99;
                        auVar203._9_7_ = 0;
                        auVar202._10_6_ = 0;
                        auVar202._0_10_ = SUB1610(auVar203 << 0x38,6);
                        auVar17._1_11_ = SUB1611(auVar202 << 0x30,5);
                        auVar17[0] = bVar414;
                        auVar17._12_4_ = 0;
                        auVar16._13_3_ = 0;
                        auVar16._0_13_ = SUB1613(auVar17 << 0x20,3);
                        auVar467._0_14_ = SUB1614(auVar16 << 0x18,2) << 0x10;
                        auVar252._6_8_ = 0;
                        auVar18[0xe] = uVar96;
                        auVar18._0_14_ = auVar252 << 0x38;
                        auVar248._4_8_ = 0;
                        auVar248._0_4_ = uVar269;
                        auVar33._12_3_ =
                             (int3)(CONCAT26(auVar18._13_2_,CONCAT15(uVar92,uVar247)) >> 0x28);
                        auVar33._0_12_ = auVar248 << 0x38;
                        uVar269 = auVar33._11_4_;
                        uVar249 = CONCAT44(uVar269,CONCAT13(uVar89,uVar244));
                        auVar48._10_5_ = (int5)((ulong)uVar249 >> 0x18);
                        auVar48._0_10_ = (unkuint10)CONCAT11(bVar355,uVar96) << 0x38;
                        uVar245 = CONCAT62(auVar48._9_6_,CONCAT11(uVar85,uVar96));
                        auVar204._7_8_ = 0;
                        auVar204._0_7_ = (uint7)((ulong)uVar245 >> 8);
                        Var205 = CONCAT81(SUB158(auVar204 << 0x40,7),auVar426[0xe]);
                        auVar206._9_6_ = 0;
                        auVar206._0_9_ = Var205;
                        auVar207._1_10_ = SUB1510(auVar206 << 0x30,5);
                        auVar207[0] = auVar422[10];
                        auVar208._11_4_ = 0;
                        auVar208._0_11_ = auVar207;
                        auVar209._1_12_ = SUB1512(auVar208 << 0x20,3);
                        auVar209[0] = uVar417;
                        auVar81._2_13_ = auVar209;
                        auVar81._0_2_ = CONCAT11(0,bVar413);
                        auVar467[0xe] = bVar99;
                        auVar467[0xf] = uVar107;
                        auVar466._14_2_ = auVar467._14_2_;
                        auVar466._0_13_ = auVar467._0_13_;
                        auVar466[0xd] = bVar475;
                        auVar465._13_3_ = auVar466._13_3_;
                        auVar465._0_12_ = auVar467._0_12_;
                        auVar465[0xc] = bVar356;
                        auVar28[0xd] = 0;
                        auVar28._0_13_ = auVar342._0_13_;
                        auVar28[0xe] = uVar95;
                        auVar34[0xc] = uVar91;
                        auVar34._0_12_ = auVar342._0_12_;
                        auVar34._13_2_ = auVar28._13_2_;
                        auVar40[0xb] = 0;
                        auVar40._0_11_ = auVar342._0_11_;
                        auVar40._12_3_ = auVar34._12_3_;
                        uVar270 = auVar40._11_4_;
                        auVar49[10] = uVar88;
                        auVar49._0_10_ = auVar342._0_10_;
                        auVar49._11_4_ = uVar270;
                        auVar70[9] = 0;
                        auVar70._0_9_ = auVar342._0_9_;
                        auVar70._10_5_ = auVar49._10_5_;
                        auVar75[8] = pauVar272[1][1];
                        auVar75._0_8_ = auVar342._0_8_;
                        auVar75._9_6_ = auVar70._9_6_;
                        auVar210._7_8_ = 0;
                        auVar210._0_7_ = auVar75._8_7_;
                        Var211 = CONCAT81(SUB158(auVar210 << 0x40,7),uVar454);
                        auVar212._9_6_ = 0;
                        auVar212._0_9_ = Var211;
                        auVar213._1_10_ = SUB1510(auVar212 << 0x30,5);
                        auVar213[0] = uVar452;
                        auVar214._11_4_ = 0;
                        auVar214._0_11_ = auVar213;
                        auVar215._1_12_ = SUB1512(auVar214 << 0x20,3);
                        auVar215[0] = uVar416;
                        auVar84[1] = 0;
                        auVar84[0] = auVar5[1];
                        auVar84._2_13_ = auVar215;
                        uVar244 = CONCAT12(uVar360,CONCAT11(bVar356,uVar97));
                        uVar288 = CONCAT13(bVar475,uVar244);
                        uVar247 = CONCAT14(uVar479,uVar288);
                        auVar253[5] = bVar99;
                        auVar253._0_5_ = uVar247;
                        auVar19._10_2_ = 0;
                        auVar19._0_10_ = auVar81._0_10_;
                        auVar19._12_2_ = (short)Var205;
                        uVar254 = CONCAT42(auVar19._10_4_,auVar207._0_2_);
                        auVar216._6_8_ = 0;
                        auVar216._0_6_ = uVar254;
                        Var217 = CONCAT82(SUB148(auVar216 << 0x40,6),auVar209._0_2_);
                        auVar50._2_10_ = Var217;
                        auVar50._0_2_ = CONCAT11(0,bVar413);
                        auVar482._0_4_ = auVar50._0_4_ << 0x10;
                        auVar482._4_4_ = (int)Var217 << 0x10;
                        auVar482._8_4_ = (int)uVar254 << 0x10;
                        auVar482._12_4_ = auVar19._10_4_ & 0xffff0000;
                        auVar20._10_2_ = 0;
                        auVar20._0_10_ = auVar84._0_10_;
                        auVar20._12_2_ = (short)Var211;
                        uVar254 = CONCAT42(auVar20._10_4_,auVar213._0_2_);
                        auVar218._6_8_ = 0;
                        auVar218._0_6_ = uVar254;
                        auVar41._4_2_ = auVar215._0_2_;
                        auVar41._0_4_ = auVar84._0_4_;
                        auVar41._6_8_ = SUB148(auVar218 << 0x40,6);
                        auVar468._0_4_ = (auVar84._0_4_ & 0xffff) << 8;
                        auVar468._4_4_ = auVar41._4_4_ << 8;
                        auVar468._8_4_ = (int)uVar254 << 8;
                        auVar468._12_4_ = (auVar20._10_4_ >> 0x10) << 8;
                        auVar21[0xd] = 0;
                        auVar21._0_13_ = auVar443._0_13_;
                        auVar21[0xe] = uVar94;
                        auVar29[0xc] = pauVar272[1][8];
                        auVar29._0_12_ = auVar443._0_12_;
                        auVar29._13_2_ = auVar21._13_2_;
                        auVar35[0xb] = 0;
                        auVar35._0_11_ = auVar443._0_11_;
                        auVar35._12_3_ = auVar29._12_3_;
                        auVar42[10] = uVar87;
                        auVar42._0_10_ = auVar443._0_10_;
                        auVar42._11_4_ = auVar35._11_4_;
                        auVar51[9] = 0;
                        auVar51._0_9_ = auVar443._0_9_;
                        auVar51._10_5_ = auVar42._10_5_;
                        auVar71[8] = pauVar272[1][0];
                        auVar71._0_8_ = auVar443._0_8_;
                        auVar71._9_6_ = auVar51._9_6_;
                        auVar219._7_8_ = 0;
                        auVar219._0_7_ = auVar71._8_7_;
                        Var205 = CONCAT81(SUB158(auVar219 << 0x40,7),auVar424[0xc]);
                        auVar220._9_6_ = 0;
                        auVar220._0_9_ = Var205;
                        auVar221._1_10_ = SUB1510(auVar220 << 0x30,5);
                        auVar221[0] = auVar420[8];
                        auVar222._11_4_ = 0;
                        auVar222._0_11_ = auVar221;
                        auVar223._1_12_ = SUB1512(auVar222 << 0x20,3);
                        auVar223[0] = uVar415;
                        auVar82[1] = 0;
                        auVar82[0] = auVar5[0];
                        auVar82._2_13_ = auVar223;
                        auVar253._6_8_ = 0;
                        auVar22[0xe] = uVar97;
                        auVar22._0_14_ = auVar253 << 0x38;
                        auVar250._4_8_ = 0;
                        auVar250._0_4_ = uVar288;
                        auVar36._12_3_ =
                             (int3)(CONCAT26(auVar22._13_2_,CONCAT15(uVar93,uVar247)) >> 0x28);
                        auVar36._0_12_ = auVar250 << 0x38;
                        uVar288 = auVar36._11_4_;
                        uVar251 = CONCAT44(uVar288,CONCAT13(uVar90,uVar244));
                        auVar52._10_5_ = (int5)((ulong)uVar251 >> 0x18);
                        auVar52._0_10_ = (unkuint10)CONCAT11(bVar356,uVar97) << 0x38;
                        uVar246 = CONCAT62(auVar52._9_6_,CONCAT11(uVar86,uVar97));
                        auVar224._7_8_ = 0;
                        auVar224._0_7_ = (uint7)((ulong)uVar246 >> 8);
                        Var211 = CONCAT81(SUB158(auVar224 << 0x40,7),uVar455);
                        auVar225._9_6_ = 0;
                        auVar225._0_9_ = Var211;
                        auVar226._1_10_ = SUB1510(auVar225 << 0x30,5);
                        auVar226[0] = uVar453;
                        auVar227._11_4_ = 0;
                        auVar227._0_11_ = auVar226;
                        auVar228._1_12_ = SUB1512(auVar227 << 0x20,3);
                        auVar228[0] = uVar418;
                        auVar83[1] = 0;
                        auVar83[0] = bVar414;
                        auVar83._2_13_ = auVar228;
                        auVar23._10_2_ = 0;
                        auVar23._0_10_ = auVar82._0_10_;
                        auVar23._12_2_ = (short)Var205;
                        auVar229._2_4_ = auVar23._10_4_;
                        auVar229._0_2_ = auVar221._0_2_;
                        auVar229._6_8_ = 0;
                        auVar43._4_2_ = auVar223._0_2_;
                        auVar43._0_4_ = auVar82._0_4_;
                        auVar43._6_8_ = SUB148(auVar229 << 0x40,6);
                        auVar483._0_4_ = auVar82._0_4_ & 0xffff;
                        auVar483._4_10_ = auVar43._4_10_;
                        auVar483._14_2_ = 0;
                        auVar456._0_4_ = (uint)auVar75._8_2_ << 8;
                        auVar456._4_4_ = (uint)auVar49._10_2_ << 8;
                        auVar456._8_4_ = (uVar270 >> 8 & 0xffff) << 8;
                        auVar456._12_4_ = (uVar270 >> 0x18) << 8;
                        auVar24._10_2_ = 0;
                        auVar24._0_10_ = auVar83._0_10_;
                        auVar24._12_2_ = (short)Var211;
                        uVar254 = CONCAT42(auVar24._10_4_,auVar226._0_2_);
                        auVar230._6_8_ = 0;
                        auVar230._0_6_ = uVar254;
                        auVar44._4_2_ = auVar228._0_2_;
                        auVar44._0_4_ = auVar83._0_4_;
                        auVar44._6_8_ = SUB148(auVar230 << 0x40,6);
                        auVar5._2_4_ = (uint)(ushort)((ulong)uVar249 >> 0x18) << 0x10;
                        auVar5._0_2_ = (short)((ulong)uVar245 >> 8);
                        auVar5._6_4_ = (uVar269 >> 8) << 0x10;
                        auVar5._10_4_ = (uVar269 >> 0x18) << 0x10;
                        auVar5._14_2_ = 0;
                        uVar269 = CONCAT13(0,CONCAT12(uVar358,(ushort)bVar354));
                        auVar484._0_4_ = auVar83._0_4_ << 0x18;
                        auVar484._4_4_ = auVar44._4_4_ << 0x18;
                        auVar484._8_4_ = (int)uVar254 << 0x18;
                        auVar484._12_4_ = (auVar24._10_4_ >> 0x10) << 0x18;
                        auVar56[1] = 0;
                        auVar56[0] = bVar355;
                        auVar480._0_4_ = (uint)(ushort)((ulong)uVar246 >> 8) << 0x18;
                        auVar480._4_4_ = (uint)(ushort)((ulong)uVar251 >> 0x18) << 0x18;
                        auVar480._8_4_ = (uVar288 >> 8) << 0x18;
                        auVar480._12_4_ = uVar288 & 0xff000000;
                        *pauVar260 = auVar468 | auVar482 | auVar483 | auVar484;
                        uVar288 = CONCAT13(0,CONCAT12(uVar357,(ushort)auVar293[0]));
                        auVar53[0xc] = uVar478;
                        auVar53._0_12_ = ZEXT112(bVar98) << 0x40;
                        auVar54._10_3_ = auVar53._10_3_;
                        auVar54._0_10_ = (unkuint10)bVar474 << 0x40;
                        auVar231._5_8_ = 0;
                        auVar231._0_5_ = auVar54._8_5_;
                        auVar55._6_7_ = SUB137(auVar231 << 0x40,6);
                        auVar55._0_6_ = (uint6)bVar359 << 0x20;
                        uVar270 = CONCAT13(0,CONCAT12(uVar360,(ushort)bVar356));
                        auVar481._2_2_ = 0;
                        auVar481._0_2_ = auVar71._8_2_;
                        auVar481._4_2_ = auVar42._10_2_;
                        auVar481._6_2_ = 0;
                        auVar481._8_2_ = auVar29._12_2_;
                        auVar481._10_2_ = 0;
                        auVar481[0xc] = uVar94;
                        auVar481._13_3_ = 0;
                        pauVar260[1] = auVar456 | auVar5 << 0x10 | auVar481 | auVar480;
                        auVar56._2_9_ = auVar55._4_9_;
                        auVar469._0_4_ = auVar56._0_4_ << 0x10;
                        auVar469._4_4_ = auVar55._4_4_ << 0x10;
                        auVar469._8_4_ = auVar54._8_4_ << 0x10;
                        auVar469._12_4_ = (uint)(uint3)(auVar53._10_3_ >> 0x10) << 0x10;
                        auVar57[0xc] = uVar477;
                        auVar57._0_12_ = ZEXT112(bVar9) << 0x40;
                        auVar58._10_3_ = auVar57._10_3_;
                        auVar58._0_10_ = (unkuint10)bVar473 << 0x40;
                        auVar232._5_8_ = 0;
                        auVar232._0_5_ = auVar58._8_5_;
                        auVar59[4] = uVar358;
                        auVar59._0_4_ = uVar269;
                        auVar59[5] = 0;
                        auVar59._6_7_ = SUB137(auVar232 << 0x40,6);
                        auVar457._0_4_ = (uVar269 & 0xffff) << 8;
                        auVar457._4_4_ = auVar59._4_4_ << 8;
                        auVar457._8_4_ = auVar58._8_4_ << 8;
                        auVar457._12_4_ = (uint)(uint3)(auVar57._10_3_ >> 0x10) << 8;
                        auVar350._0_4_ = (auVar346._12_4_ & 0xff) << 8;
                        auVar350._4_4_ = (uint)bVar101 << 8;
                        auVar350._8_4_ = (uint)bVar105 << 8;
                        auVar350._12_4_ = (uint)bVar109 << 8;
                        auVar60[0xc] = uVar476;
                        auVar60._0_12_ = ZEXT112(bVar8) << 0x40;
                        auVar61._10_3_ = auVar60._10_3_;
                        auVar61._0_10_ = (unkuint10)bVar472 << 0x40;
                        auVar233._5_8_ = 0;
                        auVar233._0_5_ = auVar61._8_5_;
                        auVar62[4] = uVar357;
                        auVar62._0_4_ = uVar288;
                        auVar62[5] = 0;
                        auVar62._6_7_ = SUB137(auVar233 << 0x40,6);
                        auVar470._0_4_ = uVar288 & 0xffff;
                        auVar470._4_9_ = auVar62._4_9_;
                        auVar470._13_3_ = 0;
                        auVar63[0xc] = uVar479;
                        auVar63._0_12_ = ZEXT112(bVar99) << 0x40;
                        auVar64._10_3_ = auVar63._10_3_;
                        auVar64._0_10_ = (unkuint10)bVar475 << 0x40;
                        auVar234._5_8_ = 0;
                        auVar234._0_5_ = auVar64._8_5_;
                        auVar65[4] = uVar360;
                        auVar65._0_4_ = uVar270;
                        auVar65[5] = 0;
                        auVar65._6_7_ = SUB137(auVar234 << 0x40,6);
                        auVar471._0_4_ = uVar270 << 0x18;
                        auVar471._4_4_ = auVar65._4_4_ << 0x18;
                        auVar471._8_4_ = auVar64._8_4_ << 0x18;
                        auVar471._12_4_ = (uint)(uint3)(auVar63._10_3_ >> 0x10) << 0x18;
                        auVar66._6_4_ = (auVar407._12_4_ >> 0x18) << 0x10;
                        auVar66._0_6_ =
                             CONCAT42((uint)bVar102 << 0x10,auVar408._14_2_) & 0xffffffff00ff;
                        auVar66._10_4_ = (auVar322._12_4_ >> 0x18) << 0x10;
                        auVar66._14_2_ = 0;
                        auVar451._5_3_ = 0;
                        auVar451._0_5_ = CONCAT14(uVar100,auVar447._12_4_) & 0xff000000ff;
                        auVar451[8] = uVar104;
                        auVar451._9_3_ = 0;
                        auVar451[0xc] = uVar108;
                        auVar451._13_3_ = 0;
                        auVar76._1_4_ = (uint)bVar103 << 0x18;
                        auVar76[0] = bVar99;
                        auVar76._5_4_ = auVar465._12_4_ & 0xff000000;
                        auVar76._9_4_ = (uint)bVar110 << 0x18;
                        auVar76._13_3_ = 0;
                        pauVar260[2] = auVar457 | auVar469 | auVar470 | auVar471;
                        pauVar272 = pauVar272 + 4;
                        pauVar260[3] = auVar350 | auVar66 << 0x10 | auVar451 | auVar76 << 0x18;
                        pauVar260 = pauVar260 + 4;
                      } while (uVar257 < uVar285);
                      if (bVar256 != uVar287) {
                        pauVar260 = (undefined1 (*) [16])(*pauVar273 + (ulong)uVar287 * 4);
                        pauVar272 = (undefined1 (*) [16])(*pauVar281 + (ulong)uVar287 * 4);
                        uVar257 = uVar287;
                        goto LAB_011d7d10;
                      }
                    }
                    pauVar260 = (undefined1 (*) [16])(*pauVar273 + lVar265);
                    pauVar272 = (undefined1 (*) [16])(*pauVar281 + lVar265);
                  }
                  if (bVar290 == 2) {
                    *(uint *)*pauVar272 = (uint)*(ushort *)*pauVar260;
                  }
                  else if (bVar290 == 3) {
                    *(uint *)*pauVar272 =
                         (uint)(byte)(*pauVar260)[1] << 8 | (uint)(byte)(*pauVar260)[2] << 0x10 |
                         (uint)(byte)(*pauVar260)[0];
                  }
                  else if (bVar290 == 1) {
                    *(uint *)*pauVar272 = (uint)(byte)(*pauVar260)[0];
                  }
                  iVar276 = iVar276 + 1;
                } while (iVar276 != param_3);
              }
            }
          }
          break;
        case (Buffer)0xa:
          BVar6 = param_1[0xd];
          BVar7 = param_2[0xd];
          lVar289 = (long)*(int *)(param_1 + 8);
          iVar276 = *(int *)(param_2 + 8);
          lVar265 = *(long *)param_1;
          lVar271 = *(long *)param_2;
          if (BVar6 == BVar7) {
            if (0 < param_3) {
              iVar280 = 0;
              do {
                lVar258 = 0;
                if (BVar6 != (Buffer)0x0) {
                  do {
                    *(float *)(lVar271 + lVar258 * 4) =
                         (float)*(byte *)(lVar265 + lVar258) * (float)0x3b808081;
                    lVar258 = lVar258 + 1;
                  } while ((int)lVar258 < (int)(uint)(byte)BVar6);
                }
                iVar280 = iVar280 + 1;
                lVar271 = lVar271 + iVar276;
                lVar265 = lVar265 + lVar289;
              } while (iVar280 != param_3);
            }
            break;
          }
          if (param_1[0xe] == (Buffer)0x7) {
            BVar277 = param_2[0xe];
            if (BVar277 == (Buffer)0x8) {
              if (((uint)(byte)BVar6 == (byte)BVar7 - 1) && (0 < param_3)) {
                iVar280 = 0;
                do {
                  lVar258 = 0;
                  if ((byte)BVar7 != 0) {
                    do {
                      *(float *)(lVar271 + lVar258 * 4) =
                           (float)*(byte *)(lVar265 + lVar258) * (float)0x3b808081;
                      lVar258 = lVar258 + 1;
                    } while ((int)lVar258 < (int)(uint)(byte)BVar7);
                  }
                  iVar280 = iVar280 + 1;
                  lVar271 = lVar271 + iVar276;
                  lVar265 = lVar265 + lVar289;
                } while (iVar280 != param_3);
              }
              break;
            }
LAB_011d89df:
            if (BVar277 != (Buffer)0x7) break;
          }
          else if (param_1[0xe] != (Buffer)0x8) {
            BVar277 = param_2[0xe];
            goto LAB_011d89df;
          }
          if (((uint)(byte)BVar7 == (byte)BVar6 - 1) && (0 < param_3)) {
            iVar280 = 0;
            do {
              lVar258 = 0;
              fVar296 = 0.0;
              fVar291 = 0.0;
              if ((byte)BVar7 != 0) {
                do {
                  fVar296 = fVar296 + (float)*(byte *)(lVar265 + lVar258);
                  *(float *)(lVar271 + lVar258 * 4) =
                       (float)*(byte *)(lVar265 + lVar258) * (float)0x3b808081;
                  lVar258 = lVar258 + 1;
                  fVar291 = fVar296;
                } while ((int)lVar258 < (int)(uint)(byte)BVar7);
              }
              iVar280 = iVar280 + 1;
              lVar265 = lVar265 + lVar289;
              *(float *)(lVar271 + (ulong)(byte)BVar7 * 4) =
                   ((float)0x437f0000 - fVar291) * (float)0x3b808081;
              lVar271 = lVar271 + iVar276;
            } while (iVar280 != param_3);
          }
        }
        goto switchD_011d789d_caseD_5;
      }
      if (BVar6 == (Buffer)0x8) goto LAB_011d7790;
      uVar285 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)BVar6] * (uint)(byte)param_2[0xd]
                + 3 & 0xfffffffc;
    }
  }
  else if (BVar7 == (Buffer)0x8) {
LAB_011d7790:
    uVar285 = 4;
  }
  else {
    uVar285 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)BVar7] * (uint)(byte)param_1[0xd] +
              3 & 0xfffffffc;
  }
  stridedCopy(*(void **)param_1,*(int *)(param_1 + 8),*(void **)param_2,*(int *)(param_2 + 8),
              uVar285,param_3);
switchD_011d789d_caseD_5:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

