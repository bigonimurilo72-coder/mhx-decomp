// FUN_088ca550 @ 088ca550 (size 640)

void FUN_088ca550(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(float *)(param_1 + 0x48) <= 0.0) {
        FUN_088c76cc(param_1);
        FUN_088c76a8(param_1,0xb);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_088c76a8(param_1,0xc);
        FUN_08804544(param_1,0x3008f);
        FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if (*(ushort *)(param_1 + 0x314) < 8) {
          FUN_088c76a8(param_1,1);
          cVar2 = *(char *)(param_1 + 0x26);
        }
        else {
          FUN_088c76a8(param_1,0);
          cVar2 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar2 + '\x01';
        *(undefined4 *)(param_1 + 0x10) = 0x42200000;
      }
    }
    else if (bVar1 == 4) {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar3 = (int)fVar4 == 0;
      }
      else {
        bVar3 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        FUN_088cb528(param_1);
      }
    }
    else {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar3 = (int)fVar4 == 0;
      }
      else {
        bVar3 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        FUN_088c76cc(param_1);
        *(undefined4 *)(param_1 + 0x48) = 0x40533333;
        *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
        FUN_08804544(param_1,0x3008c);
        FUN_08804544(param_1,0x300a0);
        FUN_088c76a8(param_1,10);
        FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  return;
}

