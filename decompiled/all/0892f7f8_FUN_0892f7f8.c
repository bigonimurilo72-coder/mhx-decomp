// FUN_0892f7f8 @ 0892f7f8 (size 228)

void FUN_0892f7f8(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x6b) != '\x03') {
    bVar3 = 0;
    do {
      iVar1 = FUN_0880abc0(0x380);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_0880ad38(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ce4c0;
        iVar2 = iVar1;
      }
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x6b) = 3;
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        uVar5 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar4;
        *(undefined4 *)(iVar2 + 0x34) = uVar5;
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < 4);
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

