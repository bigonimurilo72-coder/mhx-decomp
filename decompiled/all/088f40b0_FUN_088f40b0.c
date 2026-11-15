// FUN_088f40b0 @ 088f40b0 (size 1076)

void FUN_088f40b0(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  float fVar4;
  byte local_20 [8];
  
  local_20[0] = 0x20;
  local_20[1] = 0xf;
  local_20[2] = 0x18;
  local_20[3] = 10;
  local_20[4] = 0x10;
  local_20[5] = 5;
  local_20[6] = 8;
  local_20[7] = 0;
  switch(*(undefined1 *)(param_1 + 0x27)) {
  case 0:
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0x15,1,0x10);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    *(undefined4 *)(param_1 + 0x48) = 0xc0d00000;
    if (DAT_08a27852 == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41700000;
    }
    else {
      uVar2 = 0;
      fVar4 = *(float *)(param_1 + 0x10);
      iVar1 = 0;
      do {
        if (*(ushort *)(param_1 + 0x314) <= (ushort)local_20[iVar1]) {
          fVar4 = (float)local_20[iVar1 + 1];
        }
        uVar2 = uVar2 + 1 & 0xff;
        iVar1 = uVar2 * 2;
      } while (uVar2 < 4);
      *(float *)(param_1 + 0x10) = fVar4;
    }
    if (*(int *)(param_1 + 0x74) == 0) {
      cVar3 = *(char *)(param_1 + 0x31e);
    }
    else {
      FUN_088f50fc();
      cVar3 = *(char *)(param_1 + 0x31e);
    }
    goto LAB_088f44b4;
  case 1:
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x31c) = 0xb;
      FUN_0880dbc0(0x40e00000,0,0x40d00000,0,param_1,param_1 + 0x2c4);
      FUN_0894cf58(0xa5,param_1 + 0x2c);
      FUN_0894cf58(0xa7,param_1 + 0x2c);
      FUN_08804544(param_1,0x10024);
      FUN_08804544(param_1,0x300e2);
    }
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 2) != 0) {
      FUN_08804020(param_1);
    }
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 8) != 0) {
      FUN_08804544(param_1,0x10031);
      FUN_08804544(param_1,0x10033);
    }
    if (*(char *)(param_1 + 0x31e) == '\0') {
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    else {
      if (*(char *)(param_1 + 0x31c) == '\v') {
        *(undefined1 *)(param_1 + 0x27) = 0x14;
      }
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    if (cVar3 == '\0') {
      cVar3 = *(char *)(param_1 + 0x31e);
    }
    else {
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_0880701c(param_1,0x17,0,0x10);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      FUN_0894dd34(0x19,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      cVar3 = *(char *)(param_1 + 0x31e);
    }
    goto LAB_088f44b4;
  case 2:
    fVar4 = *(float *)(param_1 + 0x10);
    if ((*(char *)(param_1 + 0x31e) != '\0') && (*(char *)(param_1 + 0x31c) == '\v')) {
      *(undefined1 *)(param_1 + 0x27) = 0x14;
    }
    if (fVar4 < 2.1474836e+09) {
      iVar1 = (int)fVar4;
    }
    else {
      iVar1 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x27) = 0x1e;
      FUN_08804544(param_1,0x10023);
      cVar3 = *(char *)(param_1 + 0x31e);
      goto LAB_088f44b4;
    }
    break;
  case 0x14:
    FUN_0880701c(param_1,0x1c,1,0x10);
    FUN_08804544(param_1,0x1005f);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    break;
  case 0x15:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x27) = 0x1e;
    }
    break;
  case 0x1e:
    FUN_0880701c(param_1,0x16,1,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0x40028f5c;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    FUN_08804544(param_1,0x300e5);
    cVar3 = *(char *)(param_1 + 0x31e);
    goto LAB_088f44b4;
  case 0x1f:
    iVar1 = FUN_088078bc(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x31c) = 0;
      FUN_0880dbfc(0x41940000,0x418c0000,0xc1940000,0,0,0,param_1,param_1 + 0x2c4);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    break;
  case 0x20:
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 0x10) == 0) {
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    else {
      FUN_08804020(param_1);
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    if (cVar3 == '\0') {
      cVar3 = *(char *)(param_1 + 0x31e);
      goto LAB_088f44b4;
    }
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 4;
  }
  cVar3 = *(char *)(param_1 + 0x31e);
LAB_088f44b4:
  if ((cVar3 != '\0') && (*(char *)(param_1 + 0x31c) == '\v')) {
    *(undefined1 *)(param_1 + 0x31c) = 0;
  }
  return;
}

