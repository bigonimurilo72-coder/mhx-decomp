// FUN_088afc8c @ 088afc8c (size 788)

void FUN_088afc8c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0x40800000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
        FUN_0880701c(param_1,0x11,0,0);
        FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300c3);
        FUN_08804544(param_1,0x300cf);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_08804000(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
        FUN_0880701c(param_1,0x13,1,0);
        FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      iVar4 = FUN_088043fc(0x41f00000,param_1,DAT_08a27a00);
      if ((iVar4 != 0) &&
         ((*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c)) *
          *(float *)(param_1 + 0x44) < 232.0)) {
        FUN_0880701c(param_1,0x1b,1,0);
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else if (bVar1 == 4) {
      FUN_08804000(param_1);
      FUN_0880e1d0(param_1);
      fVar5 = *(float *)(param_1 + 0x44);
      if (0.0 < fVar5) {
        *(float *)(param_1 + 0x44) = fVar5 - 0.3;
      }
      else if (fVar5 < 0.0) {
        *(float *)(param_1 + 0x44) = fVar5 + 0.3;
      }
      if ((uVar3 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        FUN_08804544(param_1,0x300c2);
        uVar3 = FUN_08922efc(&DAT_08a27878);
        if ((uVar3 & 1) == 0) {
          FUN_08804544(param_1,0x300cd);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          FUN_08804544(param_1,0x300cc);
          uVar2 = *(undefined2 *)(param_1 + 0x66);
        }
        FUN_0894dd34(0x22,param_1 + 0x2c,uVar2);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x1c,1,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 5) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0880701c(param_1,0x12,1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}

