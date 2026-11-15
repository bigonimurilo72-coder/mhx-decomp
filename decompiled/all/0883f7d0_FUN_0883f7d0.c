// FUN_0883f7d0 @ 0883f7d0 (size 160)

void FUN_0883f7d0(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  
  if (*(char *)(param_1 + 0x69) == '\0') {
    bVar2 = FUN_08821524(&DAT_08a27828);
    bVar6 = 1;
    *(undefined4 *)(param_1 + 0x32c) = 0x41e00000;
    uVar5 = 1;
    iVar4 = param_1;
    do {
      if ((bVar2 & bVar6) == 0) {
        *(undefined4 *)(iVar4 + 0x330) = 0xbf800000;
      }
      else {
        *(undefined4 *)(iVar4 + 0x330) = 0x41e00000;
      }
      bVar6 = bVar6 << 1;
      bVar1 = uVar5 < 8;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (bVar1);
  }
  uVar3 = FUN_088216b0(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x361) = uVar3;
  return;
}

