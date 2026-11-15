// FUN_08888998 @ 08888998 (size 936)

void FUN_08888998(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      iVar2 = FUN_08886750(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x10,1,0);
      }
    }
    else {
      if (bVar1 == 2) {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0x26) = 3;
          FUN_0880701c(param_1,0x11,0,0);
          FUN_08886a28(param_1);
          FUN_08804544(param_1,0x30005);
        }
        uVar3 = FUN_088078bc(param_1);
        if ((uVar3 & 0x10) != 0) {
          if (*(short *)(param_1 + 0x66) == 0x4000) {
            *(undefined4 *)(param_1 + 0x44) = 0x40900000;
            *(undefined4 *)(param_1 + 0x50) = 0xbd4ccccd;
          }
          else {
            *(undefined4 *)(param_1 + 0x44) = 0xc0900000;
            *(undefined4 *)(param_1 + 0x50) = 0x3d4ccccd;
          }
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 0x74) = 1;
          FUN_08804544(param_1,0x30015);
        }
      }
      else if (bVar1 != 3) {
        if (bVar1 == 4) {
          FUN_08804094(param_1);
          FUN_0880e1d0(param_1);
          if (*(char *)(param_1 + 0xdb) != '\0') {
            *(undefined1 *)(param_1 + 0x26) = 5;
            FUN_08886808(param_1);
            *(undefined4 *)(param_1 + 0x14) = 0;
            *(undefined1 *)(param_1 + 0x74) = 0;
            *(undefined1 *)(param_1 + 0x73) = 1;
          }
        }
        else if (bVar1 == 5) {
          fVar4 = *(float *)(param_1 + 0x14) + DAT_089ef680;
          *(float *)(param_1 + 0x14) = fVar4;
          if (fVar4 < 2.1474836e+09) {
            uVar3 = (uint)fVar4;
          }
          else {
            uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
          }
          if (0x1e < uVar3) {
            FUN_088865d8(param_1,2);
          }
          FUN_08886af4(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x73) = 0;
          iVar2 = FUN_088866d8(param_1);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 0x26) = 2;
            FUN_0880701c(param_1,0x10,1,0);
          }
          else {
            *(undefined1 *)(param_1 + 0x26) = 1;
          }
          *(undefined1 *)(param_1 + 0x76) = 0;
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        goto LAB_08888d1c;
      }
      FUN_08804094(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
        fVar4 = *(float *)(param_1 + 0x10);
      }
      else {
        *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
        *(float *)(param_1 + 0x50) = -*(float *)(param_1 + 0x50);
        *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + -0x8000;
        FUN_08804544(param_1,0x3000b);
        fVar4 = *(float *)(param_1 + 0x10);
      }
      fVar4 = fVar4 + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3b < uVar3) {
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_0880701c(param_1,0x12,1,0);
        FUN_088869f4(param_1);
      }
      if ((*(char *)(param_1 + 0x26) == '\x03') &&
         (*(char *)(param_1 + 0x76) = *(char *)(param_1 + 0x76) + '\x01',
         0xf < *(byte *)(param_1 + 0x76))) {
        *(undefined1 *)(param_1 + 0x76) = 0;
        FUN_08804544(param_1,0x30006);
      }
    }
  }
LAB_08888d1c:
  FUN_08807100(param_1);
  return;
}

