// FUN_08889814 @ 08889814 (size 352)

void FUN_08889814(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 4;
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x3f866667;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_0880701c(param_1,0x2a,1,0);
    FUN_08804544(param_1,0x30010);
  }
  else if (1 < bVar1) {
    if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      FUN_08886808(param_1);
      FUN_088865d8(param_1,0);
      FUN_08886af4(param_1);
    }
    goto LAB_08889964;
  }
  FUN_088041b4(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined1 *)(param_1 + 0x26) = 2;
    FUN_0880701c(param_1,0x1c,1,0);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
LAB_08889964:
  FUN_08807100(param_1);
  return;
}

