// FUN_088f2134 @ 088f2134 (size 236)

void FUN_088f2134(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 0x70) = 0;
    uVar2 = uVar2 + 1 & 0xff;
    iVar3 = param_1 + uVar2;
  } while (uVar2 < 4);
  uVar2 = 0;
  do {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    uVar4 = 0;
    iVar3 = 0;
    do {
      if (*(int *)(&DAT_089b4be8 + (uVar1 & 0xf) * 0x10 + iVar3) != 0) {
        *(byte *)(param_1 + uVar4 + 0x70) =
             *(byte *)(param_1 + uVar4 + 0x70) | (byte)(&DAT_089b4ce8)[uVar2];
      }
      uVar4 = uVar4 + 1 & 0xff;
      iVar3 = uVar4 << 2;
    } while (uVar4 < 4);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 5);
  return;
}

