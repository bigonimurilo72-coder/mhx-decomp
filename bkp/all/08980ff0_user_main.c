// user_main @ 08980ff0 (size 676)

/* WARNING: Removing unreachable block (ram,0x08981078) */
/* WARNING: Removing unreachable block (ram,0x08981100) */
/* WARNING: Removing unreachable block (ram,0x089810c8) */

void user_main(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_k0;
  int local_3f0 [21];
  undefined1 *local_39c;
  undefined1 *local_398;
  undefined1 *local_394;
  undefined4 local_390;
  undefined1 local_38c [28];
  undefined4 local_370;
  undefined *local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 local_340;
  undefined1 local_324 [36];
  undefined4 local_300;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined2 local_2f0;
  undefined2 local_2ee;
  undefined2 local_2ec;
  undefined2 local_2ea;
  undefined2 local_2e8;
  undefined2 local_2e6;
  undefined2 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined1 local_2c8;
  undefined1 local_2c0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_1cc;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined1 auStack_138 [92];
  undefined1 auStack_dc [92];
  undefined1 auStack_80 [92];
  undefined4 local_24;
  
  piVar6 = local_3f0;
  iVar7 = 0;
  iVar5 = param_2;
  iVar1 = param_2;
  if (0 < param_1) {
    while( true ) {
      local_3f0[0] = iVar1;
      iVar7 = iVar7 + 1;
      iVar1 = FUN_0898c708(iVar5);
      iVar5 = iVar5 + iVar1 + 1;
      piVar6 = piVar6 + 1;
      if ((0x13 < iVar7) || (param_1 <= iVar5 - param_2)) break;
      *piVar6 = iVar5;
      iVar1 = local_3f0[0];
    }
  }
  local_3f0[iVar7] = 0;
  local_39c = auStack_138;
  local_398 = auStack_dc;
  local_394 = auStack_80;
  puVar3 = local_38c;
  iVar5 = 0x18;
  local_3f0[0x14] = 0;
  local_390 = 0;
  do {
    iVar5 = iVar5 + -1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (-1 < iVar5);
  local_36c = &DAT_089a9b0c;
  uVar4 = 0;
  local_370 = 0;
  local_368 = 0;
  local_364 = 0;
  local_360 = 0;
  local_35c = 0;
  local_358 = 0;
  local_354 = 0;
  local_350 = 0;
  local_34c = 0;
  local_348 = 0;
  local_344 = 0;
  local_340 = 0;
  do {
    puVar3 = local_324 + uVar4;
    uVar4 = uVar4 + 1;
    *puVar3 = 0;
  } while (uVar4 < 0x24);
  local_2f8 = 1;
  local_2f4 = 0;
  local_2f0 = 0x330e;
  local_2ee = 0xabcd;
  local_2e4 = 0xb;
  local_2ec = 0x1234;
  local_2ea = 0xe66d;
  local_2e8 = 0xdeec;
  local_2e6 = 5;
  local_300 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  local_2d8 = 0;
  local_2d4 = 0;
  local_2d0 = 0;
  local_2cc = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = 0;
  local_298 = 0;
  local_294 = 0;
  local_290 = 0;
  local_28c = 0;
  local_288 = 0;
  local_284 = 0;
  local_280 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  local_2a8 = 0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  local_24c = 0;
  local_14c = 0;
  local_1cc = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  FUN_0898c634(local_39c,0,0x114);
  local_24 = 0;
  *(int **)(in_k0 + 4) = local_3f0 + 0x14;
  FUN_0898c45c(&LAB_0899252c);
  FUN_08992524();
  do {
    uVar2 = FUN_0892a5b8(iVar7,local_3f0);
    FUN_0898c500(uVar2);
    FUN_0898c45c();
    func_0x00000000();
  } while( true );
}

