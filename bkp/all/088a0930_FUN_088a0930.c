// FUN_088a0930 @ 088a0930 (size 436)

void FUN_088a0930(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x73) = 0;
      if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 4;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      if (*(short *)(param_1 + 0x356) == 0x300) {
        FUN_0880701c(param_1,0x1f,1,0x10);
        *(undefined4 *)(param_1 + 0x2d0) = 0x41400000;
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
      else {
        FUN_0880701c(param_1,0x1e,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 1) == 0) {
        FUN_08804544(param_1,0x300a3);
      }
      else {
        FUN_08804544(param_1,0x300a2);
      }
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0889d3d0(param_1,8);
    }
  }
  else if (bVar1 == 10) {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      uVar2 = FUN_088078bc(param_1);
      if ((uVar2 & 1) != 0) {
        FUN_08804544(param_1,0x300b3);
      }
      FUN_0880e1d0(param_1);
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
      *(float *)(param_1 + 0x2e0) = *(float *)(iVar3 + 0x30) - *(float *)(param_1 + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      *(undefined4 *)(param_1 + 0x2d0) = 0x41c00000;
      FUN_0889d3d0(param_1,8);
    }
  }
  return;
}

