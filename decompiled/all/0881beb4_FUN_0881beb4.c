// FUN_0881beb4 @ 0881beb4 (size 588)

void FUN_0881beb4(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  DAT_08a2784c = *(undefined1 *)(param_1 + 0x4d);
  FUN_0882152c(&DAT_08a27828,*(undefined4 *)(param_1 + 0x50));
  if (*(char *)(param_1 + 0x47) == '\x01') {
    FUN_08821548(&DAT_08a27828);
    uVar2 = *(undefined1 *)(param_1 + 0x48);
  }
  else {
    uVar2 = *(undefined1 *)(param_1 + 0x48);
  }
  FUN_08821580(&DAT_08a27828,uVar2);
  iVar4 = 0;
  if (*(char *)(param_1 + 0x49) == '\0') {
    bVar3 = *(byte *)(param_1 + 0x4b);
  }
  else {
    do {
      FUN_08821564(&DAT_08a27828);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x49));
    bVar3 = *(byte *)(param_1 + 0x4b);
  }
  bVar1 = (bVar3 & 1) != 0;
  if (bVar1) {
    FUN_08821648(&DAT_08a27828,1);
    bVar3 = *(byte *)(param_1 + 0x4b);
  }
  uVar5 = (uint)bVar1;
  if ((bVar3 & 2) != 0) {
    uVar5 = uVar5 + 1;
    FUN_08821648(&DAT_08a27828,2);
    bVar3 = *(byte *)(param_1 + 0x4b);
  }
  if ((bVar3 & 4) != 0) {
    uVar5 = uVar5 + 1;
    FUN_08821648(&DAT_08a27828,4);
    bVar3 = *(byte *)(param_1 + 0x4b);
  }
  if ((bVar3 & 8) != 0) {
    uVar5 = uVar5 + 1;
    FUN_08821648(&DAT_08a27828,8);
  }
  uVar6 = 0;
  iVar4 = (int)*(short *)(param_1 + 0x4e);
  if (uVar5 != 0) {
    do {
      iVar7 = iVar4;
      if (0x20 < iVar4) {
        iVar7 = 0x20;
      }
      FUN_088215a8(&DAT_08a27828,uVar6 & 0xff,(int)(char)iVar7);
      uVar6 = uVar6 + 1;
      iVar4 = (iVar4 - iVar7) * 0x10000 >> 0x10;
    } while ((int)uVar6 < (int)uVar5);
  }
  FUN_088216b8(&DAT_08a27828,*(undefined1 *)(param_1 + 0x4c));
  FUN_08821698(&DAT_08a27828,*(undefined1 *)(param_1 + 0x4a));
  DAT_08a27851 = *(undefined1 *)(param_1 + 0x44);
  DAT_08a27852 = *(undefined1 *)(param_1 + 0x45);
  FUN_088216d0(&DAT_08a27828,*(undefined1 *)(param_1 + 0x46));
  FUN_08821730(&DAT_08a27828,0,*(undefined1 *)(param_1 + 0x54));
  FUN_08821730(&DAT_08a27828,1,*(undefined1 *)(param_1 + 0x55));
  FUN_08821730(&DAT_08a27828,2,*(undefined1 *)(param_1 + 0x56));
  FUN_08821730(&DAT_08a27828,3,*(undefined1 *)(param_1 + 0x57));
  DAT_08a32650 = *(undefined2 *)(param_1 + 0x5c);
  DAT_08a32652 = *(undefined2 *)(param_1 + 0x5e);
  DAT_08a32654 = *(undefined2 *)(param_1 + 0x60);
  DAT_08a32656 = *(undefined2 *)(param_1 + 0x62);
  FUN_08821874(&DAT_08a27828,*(undefined1 *)(param_1 + 100));
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}

