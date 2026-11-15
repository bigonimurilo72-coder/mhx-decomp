// FUN_088342b8 @ 088342b8 (size 264)

void FUN_088342b8(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_1 + 0xb) == '\0') && (iVar2 = FUN_088344e0(param_1), iVar2 != 0)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 9) = 0;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xd) = 5;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x40040);
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x50040);
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x40);
  *(undefined4 *)(param_1 + 100) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x60040);
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  uVar3 = FUN_08980a1c(&DAT_08a27a18,0x30);
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined4 *)(param_1 + 0x6c) = uVar3;
  *(undefined1 *)(param_1 + 0x13) = 0;
  uVar1 = (&DAT_089ae0b6)[*(byte *)(param_1 + 0x15)];
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  return;
}

