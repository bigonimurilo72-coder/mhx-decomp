// FUN_08868f48 @ 08868f48 (size 388)

void FUN_08868f48(int param_1)

{
  char cVar1;
  ushort uVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,1,1,0x10);
    *(undefined4 *)(param_1 + 0x134) = 0;
    if ((*(ushort *)(param_1 + 0x14c) & 4) == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x3fe66666;
      FUN_08804544(param_1,0x1002f);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x26);
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
    }
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) goto LAB_08869060;
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    uVar2 = *(ushort *)(param_1 + 0x66) ^ 0x8000;
    *(ushort *)(param_1 + 0x66) = uVar2;
    *(ushort *)(param_1 + 0x62) = uVar2;
    FUN_0880701c(param_1,0,0,0x10);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f955555;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf955555;
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
LAB_08869060:
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  uVar2 = *(ushort *)(param_1 + 0x14c);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    *(ushort *)(param_1 + 0x14c) = uVar2 | 4;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    if ((uVar2 & 4) != 0) {
      FUN_08804544(param_1,0x1002b);
      uVar2 = *(ushort *)(param_1 + 0x14c);
    }
    *(ushort *)(param_1 + 0x14c) = uVar2 & 0xfffb;
  }
  return;
}

