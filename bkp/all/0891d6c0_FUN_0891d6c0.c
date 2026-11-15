// FUN_0891d6c0 @ 0891d6c0 (size 368)

undefined4 FUN_0891d6c0(void)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar4 = &DAT_089d384c;
  puVar5 = (undefined2 *)0x89d383c;
  puVar6 = &DAT_089d385c;
  iVar3 = 0;
  do {
    *puVar4 = (short)iVar3;
    puVar2 = puVar5;
    if (iVar3 == 0) {
      puVar2 = &DAT_089d3a4c;
    }
    *(undefined2 **)(puVar4 + 4) = puVar2;
    puVar2 = puVar6;
    if (iVar3 == 0x1f) {
      puVar2 = &DAT_089d3a5c;
    }
    *(undefined2 **)(puVar4 + 6) = puVar2;
    uVar1 = FUN_0891db24(iVar3);
    *(undefined4 *)(puVar4 + 2) = uVar1;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 8;
    puVar5 = puVar5 + 8;
    puVar6 = puVar6 + 8;
  } while (iVar3 < 0x20);
  DAT_089d3a4c = 0xffff;
  DAT_089d3a54 = 0;
  DAT_089d3a58 = &DAT_089d384c;
  DAT_089d3a50 = 0;
  DAT_089d3a5c = 0xffff;
  DAT_089d3a64 = &DAT_089d3a3c;
  DAT_089d3a68 = 0;
  DAT_089d3a60 = 0;
  DAT_089d3a6c = 0xffff;
  DAT_089d3a74 = 0;
  DAT_089d3a78 = &DAT_089d3a7c;
  DAT_089d3a70 = 0;
  DAT_089d3a7c = 0xffff;
  DAT_089d3a84 = &DAT_089d3a6c;
  DAT_089d3a88 = 0;
  DAT_089d3a80 = 0;
  DAT_089d3a8c = 0;
  DAT_089d3a90 = 0x20;
  DAT_089d3a94 = &DAT_089d3a4c;
  DAT_089d3a98 = &DAT_089d3a5c;
  DAT_089d3a9c = 1;
  DAT_089d3aa0 = 0;
  DAT_089d3aa4 = &DAT_089d3a6c;
  DAT_089d3aa8 = &DAT_089d3a7c;
  return 0;
}

