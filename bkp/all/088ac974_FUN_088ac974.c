// FUN_088ac974 @ 088ac974 (size 396)

void FUN_088ac974(int param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x1000) == 0) goto LAB_088aca90;
    FUN_08804544(param_1,0x10023);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < bVar1) {
    if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
      FUN_088a989c(param_1);
    }
    goto LAB_088aca90;
  }
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 1638.0);
  uVar2 = *(ushort *)(param_1 + 0x62);
  if (*(char *)(param_1 + 0x27) == '\0') {
    if ((uVar2 < 0x8000) && (0x3fff < uVar2)) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (0xbfff < uVar2) {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
LAB_088aca90:
  uVar3 = FUN_088078bc(param_1);
  if ((uVar3 & 1) != 0) {
    FUN_0894dd34(0x49,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3dcccccd;
    DAT_08a27918 = 0x41f00000;
    FUN_08804544(param_1,0x10024);
  }
  return;
}

