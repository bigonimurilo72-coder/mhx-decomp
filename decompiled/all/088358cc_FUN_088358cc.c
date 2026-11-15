// FUN_088358cc @ 088358cc (size 484)

void FUN_088358cc(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  
  bVar3 = FUN_08821524(&DAT_08a27828);
  *(undefined1 *)(param_1 + 0x28) = 1;
  iVar2 = (uint)*(byte *)(param_1 + 0xd) * 0xf;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if ((bVar3 & (&DAT_089ae08d)[iVar2]) == 0) {
    bVar1 = (&DAT_089ae092)[iVar2];
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x16) = 1;
    *(byte *)(param_1 + 0x28) = bVar1 + 1;
    bVar1 = (&DAT_089ae092)[iVar2];
  }
  if ((bVar3 & bVar1) == 0) {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x16) = 2;
    *(byte *)(param_1 + 0x28) = bVar1 + 1;
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  uVar4 = 1;
  iVar5 = iVar2 + 1;
  do {
    if ((bVar3 & (&DAT_089ae088)[iVar5]) != 0) {
      bVar1 = *(byte *)(param_1 + 0x29);
      *(char *)(param_1 + (uint)bVar1 + 0x19) = (char)uVar4;
      *(byte *)(param_1 + 0x29) = bVar1 + 1;
    }
    uVar4 = uVar4 + 1 & 0xff;
    iVar5 = iVar2 + uVar4;
  } while (uVar4 < 5);
  uVar4 = 5;
  if ((bVar3 & (&DAT_089ae08d)[iVar2]) != 0) {
    iVar5 = iVar2 + 5;
    do {
      if ((bVar3 & (&DAT_089ae088)[iVar5]) != 0) {
        bVar1 = *(byte *)(param_1 + 0x2a);
        *(char *)(param_1 + (uint)bVar1 + 0x1e) = (char)uVar4;
        *(byte *)(param_1 + 0x2a) = bVar1 + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
      iVar5 = iVar2 + uVar4;
    } while (uVar4 < 10);
  }
  uVar4 = 10;
  if ((bVar3 & (&DAT_089ae092)[iVar2]) != 0) {
    iVar5 = iVar2 + 10;
    do {
      if ((bVar3 & (&DAT_089ae088)[iVar5]) != 0) {
        bVar1 = *(byte *)(param_1 + 0x2b);
        *(char *)(param_1 + (uint)bVar1 + 0x23) = (char)uVar4;
        *(byte *)(param_1 + 0x2b) = bVar1 + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
      iVar5 = iVar2 + uVar4;
    } while (uVar4 < 0xf);
  }
  return;
}

