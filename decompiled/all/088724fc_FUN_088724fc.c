// FUN_088724fc @ 088724fc (size 1032)

void FUN_088724fc(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 uVar5;
  
  iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
  fVar4 = *(float *)(iVar2 + 0x30) - *(float *)(param_1 + 0x2c);
  uVar5 = FUN_08992534(*(float *)(iVar2 + 0x34) - *(float *)(param_1 + 0x30));
  uVar5 = FUN_089928c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_089b1870,DAT_089b1874);
  uVar3 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  FUN_0880dbc0(0x40c00000,fVar4,uVar3,param_1,param_1 + 0x2c4);
  *(float *)(param_1 + 0x324) = fVar4;
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined4 *)(param_1 + 0x328) = uVar3;
  if (bVar1 == 0) {
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x70)) {
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f200000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf200000;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x40400000;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_0880701c(param_1,0xf,1,0x10);
      FUN_08804544(param_1,0x10021);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x70)) {
        iVar2 = param_1 + 0x2c;
        if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x70);
          *(undefined1 *)(param_1 + 0x78) = 1;
          FUN_0880701c(param_1,0x10,1,0x10);
          FUN_0894e6a0(param_1,0x86,iVar2,*(undefined2 *)(param_1 + 0x66),0x14);
          FUN_0894dd34(0xa5,iVar2,*(undefined2 *)(param_1 + 0x66));
          FUN_08804544(param_1,0x10053);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
        else {
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(undefined1 *)(param_1 + 0x78) = 0;
          FUN_0880701c(param_1,0x10,1,0x10);
          FUN_0894dd34(0xa6,iVar2,*(undefined2 *)(param_1 + 0x66));
          FUN_08804544(param_1,0x10037);
          *(undefined4 *)(param_1 + 0x30) = 0x432a0000;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      FUN_0880701c(param_1,0x10,1,0x10);
      FUN_0894dd34(0xa4,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x10037);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x70)) {
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      if (*(char *)(param_1 + 0x78) == '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

