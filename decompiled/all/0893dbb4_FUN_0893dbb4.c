// FUN_0893dbb4 @ 0893dbb4 (size 256)

void FUN_0893dbb4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0x22;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x40800000,0x4099999a,0,0,0,0,0,param_1,param_1 + 0x14c);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined1 *)(param_1 + 0x6a) = 4;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(char *)(param_1 + 0x6a) = (char)(uVar1 % 3) + '\x01';
  }
  iVar2 = FUN_08806918(param_1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

