// FUN_0890166c @ 0890166c (size 936)

void FUN_0890166c(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 7) {
    switch(bVar1) {
    case 0:
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      if ((*(int *)(param_1 + 0x74) != 0) &&
         (*(int *)(param_1 + 0x78) == *(int *)(*(int *)(param_1 + 0x74) + 8))) {
        FUN_0894e5c4();
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      FUN_08916a9c(&DAT_089f22e0,0x11,0x12,0xffffffff);
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0x2b,1,0);
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_08804544(param_1,0x300bb);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 1:
      if ((uVar2 & 0x1000) != 0) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
        }
        *(char *)(param_1 + 0x26) = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
        *(undefined4 *)(param_1 + 0x48) = 0x40000000;
      }
      break;
    case 2:
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x2c,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 3:
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x2d,1,0);
        FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300b8);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      break;
    case 4:
      FUN_0880701c(param_1,0x37,1,0);
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
      iVar4 = FUN_08951e9c(param_1,0x12,uVar3,0);
      *(int *)(param_1 + 0x7c) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar4 + 8);
      }
      FUN_08804544(param_1,0x1006f);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      break;
    case 5:
      if (*(char *)(param_1 + 0xdb) != '\0') {
        iVar4 = *(int *)(param_1 + 0x7c);
        if (iVar4 == 0) {
          uVar3 = *(undefined4 *)(param_1 + 0xc4);
        }
        else if (*(int *)(param_1 + 0x80) == *(int *)(iVar4 + 8)) {
          (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
          *(undefined4 *)(param_1 + 0x7c) = 0;
          uVar3 = *(undefined4 *)(param_1 + 0xc4);
        }
        else {
          uVar3 = *(undefined4 *)(param_1 + 0xc4);
        }
        uVar3 = FUN_08963d88(uVar3,10);
        iVar4 = FUN_08951e9c(param_1,0x13,uVar3,0);
        *(int *)(param_1 + 0x7c) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar4 + 8);
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      break;
    case 6:
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      iVar4 = *(int *)(param_1 + 0x7c);
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar2 = (uint)fVar5;
      }
      else {
        uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (5 < uVar2) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
      }
      if (((iVar4 != 0) && (*(int *)(param_1 + 0x80) == *(int *)(iVar4 + 8))) &&
         (*(char *)(iVar4 + 0x24) == '\x02')) {
        iVar4 = *(int *)(param_1 + 0x84);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 8) == *(int *)(param_1 + 0x88))) {
          *(char *)(iVar4 + 0x26) = *(char *)(iVar4 + 0x26) + '\x01';
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x88) = 0;
        }
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
  }
  FUN_08807100(param_1);
  return;
}

