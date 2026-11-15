// FUN_088aa3a8 @ 088aa3a8 (size 976)

void FUN_088aa3a8(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      FUN_088041b4(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      uVar2 = FUN_088078bc(param_1);
      if ((uVar2 & 1) != 0) {
        FUN_08804544(param_1,0x1003b);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        uVar3 = FUN_08951e9c(param_1,0x12,uVar3,0);
        *(undefined4 *)(param_1 + 0xa4) = uVar3;
        FUN_08804544(param_1,0x1006f);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      FUN_08807100(param_1);
    }
    else if (bVar1 == 3) {
      fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar6;
      if (fVar6 < 2.1474836e+09) {
        uVar2 = (uint)fVar6;
      }
      else {
        uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar2) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        FUN_08951e9c(param_1,0x13,uVar3,0);
        FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0xa4));
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      FUN_08807100(param_1);
    }
    else if (bVar1 == 4) {
      FUN_08807100(param_1);
    }
    else {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      iVar5 = *(int *)(param_1 + 0x84);
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar5 + 8))) {
        FUN_08960420(*(undefined4 *)(iVar5 + 0xc4),0);
      }
      FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 1) == 0) {
        FUN_08804544(param_1,0x30062);
        *(undefined1 *)(param_1 + 0x8d) = 0;
      }
      else {
        FUN_08804544(param_1,0x30063);
        *(undefined1 *)(param_1 + 0x8d) = 0;
      }
      FUN_088a9a08(param_1);
      iVar5 = *(int *)(param_1 + 0x98);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0xa4);
      }
      else if (*(int *)(param_1 + 0x9c) == *(int *)(iVar5 + 8)) {
        if (*(char *)(param_1 + 0x95) == '\0') {
          (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                    (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
          iVar5 = *(int *)(param_1 + 0xa4);
        }
        else {
          FUN_0894e5c4();
          iVar5 = *(int *)(param_1 + 0xa4);
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0xa4);
      }
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x84);
      }
      else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar5 + 8)) {
        (**(code **)(*(int *)(iVar5 + 0xb0) + 0xc))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0xb0) + 8),3);
        iVar5 = *(int *)(param_1 + 0x84);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x84);
      }
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0xcc);
      }
      else if (*(int *)(param_1 + 0x88) == *(int *)(iVar5 + 8)) {
        iVar4 = *(int *)(iVar5 + 0x80);
        if (iVar4 == 0) {
          iVar5 = *(int *)(param_1 + 0xcc);
        }
        else if (*(int *)(iVar5 + 0x84) == *(int *)(iVar4 + 8)) {
          (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
          iVar5 = *(int *)(param_1 + 0xcc);
        }
        else {
          iVar5 = *(int *)(param_1 + 0xcc);
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0xcc);
      }
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
      *(undefined1 *)(param_1 + 0x31d) = 0;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      DAT_08a27858 = DAT_08a27858 | 8;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      FUN_0880701c(param_1,0x37,1,0x10);
      FUN_08807100(param_1);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  return;
}

