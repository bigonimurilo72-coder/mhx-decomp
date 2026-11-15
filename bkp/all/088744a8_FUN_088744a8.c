// FUN_088744a8 @ 088744a8 (size 316)

void FUN_088744a8(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined4 *)(param_1 + 0x48) = 0x3faaaaab;
    FUN_0880701c(param_1,8,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  uVar1 = *(ushort *)(param_1 + 0x62);
  if (uVar1 != 0) {
    if (uVar1 < 0x8000) {
      *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 - DAT_089ef680 * 512.0);
      if (0x7fff < *(ushort *)(param_1 + 0x62)) {
        *(undefined2 *)(param_1 + 0x62) = 0;
      }
    }
    else {
      *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 + DAT_089ef680 * 512.0);
      if (*(ushort *)(param_1 + 0x62) < 0x8000) {
        *(undefined2 *)(param_1 + 0x62) = 0;
      }
    }
  }
  FUN_08804020(param_1);
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
  }
  uVar2 = FUN_088078bc(param_1);
  if ((uVar2 & 1) != 0) {
    FUN_08804544(param_1,0x10028);
  }
  return;
}

