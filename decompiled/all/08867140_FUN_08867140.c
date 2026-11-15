// FUN_08867140 @ 08867140 (size 516)

void FUN_08867140(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_088078bc();
  if (((uVar2 & 1) != 0) && (iVar3 = FUN_088041e8(0x41a00000,param_1), iVar3 == 0)) {
    FUN_08804544(param_1,0x10031);
  }
  if (*(byte *)(param_1 + 0x26) == 0) {
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      }
    }
    else if (*(char *)(param_1 + 0x6b) == '\x01') {
      if (((*(ushort *)(param_1 + 0x14c) & 4) == 0) && (iVar3 = FUN_08866c4c(param_1), iVar3 == 0))
      {
        if (0.0 < *(float *)(param_1 + 0x44)) {
          *(undefined2 *)(param_1 + 0x66) = 0xc000;
        }
        else {
          *(undefined2 *)(param_1 + 0x66) = 0x4000;
        }
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      uVar1 = *(ushort *)(param_1 + 0x14e);
      if (((uVar1 & 4) != 0) || ((uVar1 & 8) != 0)) {
        if (0.0 < *(float *)(param_1 + 0x44)) {
          *(undefined2 *)(param_1 + 0x66) = 0xc000;
        }
        else {
          *(undefined2 *)(param_1 + 0x66) = 0x4000;
        }
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      if ((uVar1 & 2) == 0) {
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      }
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if (*(short *)(param_1 + 0x66) == *(short *)(param_1 + 0x62)) {
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x27) = 1;
      *(undefined1 *)(param_1 + 0x25) = 3;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0xbee66666;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0x3ee66666;
      }
    }
  }
  return;
}

