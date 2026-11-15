// FUN_0891da6c @ 0891da6c (size 184)

undefined4 FUN_0891da6c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined4 local_48 [15];
  undefined1 *puVar4;
  
  local_50 = 0;
  FUN_0898c634(local_4c,0,0x40);
  FUN_0891cd8c();
  iVar8 = 0;
  puVar7 = &DAT_089d3aac;
  do {
    iVar5 = 8;
    puVar1 = puVar7;
    uVar2 = local_50;
    puVar4 = auStack_60;
    iVar6 = 0;
    do {
      uVar3 = *(undefined4 *)(puVar4 + 0x14);
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar4 = auStack_58 + iVar6;
      iVar5 = iVar5 + -1;
      uVar2 = *(undefined4 *)((int)local_48 + iVar6);
      puVar1 = (undefined4 *)((int)puVar7 + iVar6 + 8);
      iVar6 = iVar6 + 8;
    } while (iVar5 != 0);
    *puVar1 = uVar2;
    *puVar7 = 0;
    uVar2 = FUN_0891ce5c(iVar8);
    puVar7[3] = uVar2;
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 0x11;
  } while (iVar8 < 0x20);
  return 0;
}

