// FUN_088cac1c @ 088cac1c (size 1012)

void FUN_088cac1c(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
    break;
  case 10:
    FUN_08804544(param_1,0x300a2);
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
    *(undefined4 *)(param_1 + 0x48) = 0x40533333;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_08804544(param_1,0x3008c);
    FUN_088c76a8(param_1,10);
    FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    iVar3 = *(int *)(param_1 + 0xa8);
    if (((iVar3 == 0) || (*(int *)(param_1 + 0xac) != *(int *)(iVar3 + 8))) ||
       (*(char *)(iVar3 + 0x83) == '\0')) {
      *(undefined1 *)(param_1 + 0x26) = 0xc;
    }
    else {
      FUN_088c77c8(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xb:
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_088c77c8(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xc:
    if (*(float *)(param_1 + 0x48) <= 0.0) {
      FUN_088c77c8(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0x41200000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xd:
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_088c77c8(param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xe:
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      iVar3 = *(int *)(param_1 + 0xa8);
      if (((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) &&
         (*(char *)(iVar3 + 0x83) != '\0')) {
        FUN_088c77c8(param_1);
      }
      FUN_088c76a8(param_1,0xc);
      FUN_08804544(param_1,0x3008f);
      FUN_0894dd34(0x54,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 0xf:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if (*(ushort *)(param_1 + 0x314) < 8) {
        FUN_088c76a8(param_1,1);
        cVar1 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_088c76a8(param_1,0);
        cVar1 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
    }
    break;
  case 0x10:
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      FUN_088cb528(param_1);
    }
  }
  return;
}

