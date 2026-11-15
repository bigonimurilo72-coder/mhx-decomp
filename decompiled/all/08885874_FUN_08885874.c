// FUN_08885874 @ 08885874 (size 400)

void FUN_08885874(int param_1)

{
  char cVar1;
  
  *(short *)(param_1 + 0x90) =
       (short)(int)((float)*(ushort *)(param_1 + 0x90) + DAT_089ef680 * 64.0);
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0x17,1,0x10);
    FUN_08804544(param_1,0x1003b);
    FUN_08804544(param_1,0x10033);
    *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < *(byte *)(param_1 + 0x26)) {
    return;
  }
  FUN_08804094(param_1);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    if (*(float *)(param_1 + 0x2c) <= 630.0) {
      cVar1 = *(char *)(param_1 + 0xdb);
      goto LAB_088859c8;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x441d8000;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    if (810.0 <= *(float *)(param_1 + 0x2c)) {
      cVar1 = *(char *)(param_1 + 0xdb);
      goto LAB_088859c8;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0x444a8000;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  cVar1 = *(char *)(param_1 + 0xdb);
LAB_088859c8:
  if (cVar1 != '\0') {
    FUN_0880701c(param_1,8,1,0x10);
    *(undefined1 *)(param_1 + 0x25) = 5;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

