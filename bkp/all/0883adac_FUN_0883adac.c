// FUN_0883adac @ 0883adac (size 320)

void FUN_0883adac(int param_1,uint param_2,undefined2 param_3)

{
  undefined4 uVar1;
  short sVar2;
  
  param_2 = param_2 & 0xff;
  sVar2 = *(short *)(&DAT_089af79e + param_2 * 2);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    sVar2 = -sVar2;
  }
  if (*(char *)(param_1 + 0x27) == '\0') {
    FUN_0883fcb4(param_1,(&DAT_089af79a)[param_2] + '\x01',param_3,0,0);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else {
    FUN_0883fcb4(param_1,(&DAT_089af797)[param_2] + '\x01',param_3,0,0);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  }
  FUN_0883e8f8(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
  FUN_0894d3bc(uVar1,*(undefined1 *)(param_1 + 0x3d2),sVar2 + 0x4000);
  FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar1,sVar2);
  return;
}

