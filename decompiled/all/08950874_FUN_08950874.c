// FUN_08950874 @ 08950874 (size 628)

void FUN_08950874(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar1 = FUN_0894d068(0x122,param_1 + 0x2c,0x4000);
  *(int *)(param_1 + 0x84) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0xcc) + 0x20) = 1;
  }
  pbVar2 = (byte *)FUN_0895d1b8(&DAT_08a31080,1,0x80);
  *(byte **)(param_1 + 0x70) = pbVar2;
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = *pbVar2 | 0xf8;
    pbVar2[0x10] = 7;
    pbVar2[0x11] = 0x72;
    pbVar2[0x12] = 0x13;
    pbVar2[0x13] = 0x3f;
    pbVar2[0x14] = 0x3b;
    pbVar2[0x15] = 0x46;
    pbVar2[0x16] = 0xf1;
    pbVar2[0x17] = 0x3e;
    pbVar2[0x18] = 0;
    pbVar2[0x19] = 0;
    pbVar2[0x1a] = 0;
    pbVar2[0x1b] = 0;
    pbVar2[0x1c] = 0xcd;
    pbVar2[0x1d] = 0xcc;
    pbVar2[0x1e] = 0x4c;
    pbVar2[0x1f] = 0x3e;
    pbVar2[0xc] = 0;
    pbVar2[0xd] = 0;
    pbVar2[0xe] = 0;
    pbVar2[0xf] = 0x40;
    pbVar2[8] = 0xff;
    pbVar2[9] = 0xff;
    pbVar2[10] = 0xff;
    pbVar2[0xb] = 0x80;
  }
  DAT_08a278d0 = 0xc6ea6000;
  DAT_08a278d4 = 0xc6ea6000;
  DAT_08a278d8 = 0x46ea6000;
  DAT_08a278dc = 0x46ea6000;
  DAT_08a278e0 = 0x40100000;
  DAT_08a278e4 = 0x3fc00000;
  FUN_08805afc(&DAT_08a27880,0,param_1);
  DAT_08a278bc = 0;
  DAT_08a278f0 = 0;
  DAT_08a278f4 = 0;
  DAT_08a278f8 = 0;
  DAT_08a278fc = 0;
  FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
  iVar3 = FUN_088052c8(0x140);
  iVar1 = 0;
  if (iVar3 != 0) {
    FUN_088074ac(iVar3);
    *(undefined **)(iVar3 + 0xb0) = &DAT_089ceea8;
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x74) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 8);
  }
  if (DAT_08a2784c == 0xd) {
    *(undefined4 *)(param_1 + 0x88) = 6;
  }
  else {
    *(uint *)(param_1 + 0x88) = DAT_08a2784c - 1;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  return;
}

