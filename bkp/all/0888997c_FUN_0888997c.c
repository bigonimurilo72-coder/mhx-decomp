// FUN_0888997c @ 0888997c (size 532)

void FUN_0888997c(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x72) = 4;
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x318);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x3f866667;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_0880701c(param_1,0x2b,1,0);
    FUN_0894def8(param_1 + 0xf0,param_1,0x2b,0x4000);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x76) = 0;
    FUN_08804544(param_1,0x1006c);
    FUN_08804544(param_1,0x30011);
LAB_08889a84:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 2;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    bVar1 = *(byte *)(param_1 + 0x76);
  }
  else {
    if (bVar1 < 2) goto LAB_08889a84;
    if (2 < bVar1) goto LAB_08889b7c;
    bVar1 = *(byte *)(param_1 + 0x76);
  }
  if (bVar1 < 4) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x11 < uVar3) {
      FUN_08804544(param_1,0x30011);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x76) = *(char *)(param_1 + 0x76) + '\x01';
    }
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xdb);
  }
  if (cVar2 != '\0') {
    FUN_08886808(param_1);
    FUN_088865d8(param_1,0);
    FUN_08886af4(param_1);
  }
LAB_08889b7c:
  FUN_08807100(param_1);
  return;
}

