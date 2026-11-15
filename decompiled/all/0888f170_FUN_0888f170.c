// FUN_0888f170 @ 0888f170 (size 1068)

void FUN_0888f170(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  float fVar5;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    if (DAT_08a27898 == '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined2 *)(param_1 + 0x66) = 0x8000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined2 *)(param_1 + 0x70) = 0xff;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    break;
  case 1:
    if ((DAT_08a27858 & 2) != 0) {
      FUN_0880701c(param_1,0x1b,0,0x10);
      *(undefined4 *)(param_1 + 0x48) = 0xbec00000;
      *(undefined4 *)(param_1 + 0x10) = 0x42340000;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    break;
  case 2:
    FUN_08804020(param_1);
    fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar1 = (int)fVar5 == 0;
    }
    else {
      bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(param_1,0x3007c);
      FUN_08804544(param_1,0x30088);
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    break;
  case 3:
    iVar2 = FUN_0888e370(param_1,2);
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,0x23,1,0x10);
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    break;
  case 4:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_0880701c(param_1,0x3b,1,0x10);
      FUN_08804544(param_1,0x30083);
      FUN_0894dd34(0x31,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined1 *)(param_1 + 0x26) = 5;
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      if ((DAT_08a2784c == '\x02') && ((DAT_08a27858 & 4) == 0)) {
        FUN_08815214(&DAT_08a32238,0);
      }
      *(undefined1 *)(param_1 + 0x26) = 6;
    }
    break;
  case 6:
    FUN_0880701c(param_1,0x3c,1,0x10);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      FUN_08804544(param_1,0x30077);
    }
    else {
      FUN_08804544(param_1,0x30076);
    }
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(undefined2 *)(param_1 + 0x74) = 0x47;
    *(undefined1 *)(param_1 + 0x26) = 7;
    break;
  case 7:
    sVar4 = *(short *)(param_1 + 0x74) + -1;
    *(short *)(param_1 + 0x74) = sVar4;
    if (sVar4 == 0) {
      FUN_08804544(param_1,0x30084);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x3d,0,0x10);
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 8;
    }
    break;
  case 8:
    if (DAT_08a3240a == DAT_08a32408) {
      FUN_0880701c(param_1,0x3e,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 9;
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0,0,0x10);
      FUN_0883fe98(DAT_08a27a00);
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(ushort *)(param_1 + 0x316) = (ushort)DAT_08a27852 * 2 + 4;
      *(undefined1 *)(param_1 + 0x31c) = 10;
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

