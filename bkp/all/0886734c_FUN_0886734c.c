// FUN_0886734c @ 0886734c (size 856)

void FUN_0886734c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        iVar3 = FUN_088041e8(0x41a00000,param_1);
        if (iVar3 == 0) {
          FUN_08804544(param_1,0x10045);
        }
        FUN_0880701c(param_1,7,0,0x10);
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      FUN_08804000(param_1);
      if ((*(char *)(param_1 + 0xdb) != '\0') &&
         (iVar3 = FUN_088041e8(0x41a00000,param_1), iVar3 == 0)) {
        FUN_08804544(param_1,0x10045);
      }
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        uVar2 = (uint)fVar4;
      }
      else {
        uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x4f < uVar2) {
        FUN_0880701c(param_1,0x10,1,0x10);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (((uVar2 & 1) != 0) && (iVar3 = FUN_088041e8(0x41a00000,param_1), iVar3 == 0)) {
        FUN_08804544(param_1,0x10043);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        iVar3 = FUN_088041e8(0x41a00000,param_1);
        if (iVar3 == 0) {
          FUN_08804544(param_1,0x10057);
        }
        FUN_0880701c(param_1,0x11,1,0x10);
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
        FUN_0880da90(0x40e00000,0x41f00000,0,0,0,0x40600000,0,param_1,param_1 + 0x14c);
        *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
        FUN_0880dbc0(0x40f00000,0,0x41c00000,0,param_1,param_1 + 0x2c4);
        *(undefined4 *)(param_1 + 0x328) = 0x41c00000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      FUN_08804000(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,8,0,0x10);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0xf,1,0x10);
        iVar3 = FUN_088041e8(0x41a00000,param_1);
        if (iVar3 == 0) {
          FUN_08804544(param_1,0x10031);
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  return;
}

