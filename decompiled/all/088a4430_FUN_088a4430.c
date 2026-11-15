// FUN_088a4430 @ 088a4430 (size 784)

void FUN_088a4430(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if ((DAT_08a27858 & 2) != 0) {
      FUN_08804544(param_1,0x30090);
      *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 1:
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x72) = 0;
      FUN_0880701c(param_1,0x1b,1,0x10);
      FUN_0894d068(0xd8,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 3:
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      if (DAT_08a2784c == '\x03') {
        if ((DAT_08a27858 & 4) == 0) {
          FUN_08815214(&DAT_08a32238,0);
        }
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
    break;
  case 4:
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    FUN_0880701c(param_1,0x33,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      FUN_0880701c(param_1,0x34,0,0x10);
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      FUN_08804544(param_1,0x30091);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 6:
    if (DAT_08a3240a == DAT_08a32408) {
      FUN_0880701c(param_1,0x35,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x31d) = 1;
      FUN_088a4a2c(param_1,0);
      FUN_0883fe98(DAT_08a27a00);
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      if (DAT_08a2784c == '\x03') {
        FUN_088184e0(&DAT_089f2a00,2);
      }
      else {
        FUN_088184e0(&DAT_089f2a00,1);
      }
    }
  }
  return;
}

