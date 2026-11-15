// FUN_0884830c @ 0884830c (size 380)

void FUN_0884830c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_08806918();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x16;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x41000000;
  *(char *)(param_1 + 0x71) = *(char *)(param_1 + 0x6b) * '\x02';
  if (*(char *)(param_1 + 0x6b) == '\0') {
    uVar2 = 1;
    do {
      iVar1 = FUN_0880689c(6,0x14);
      iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x68) = 6;
        *(undefined1 *)(iVar1 + 0x69) = 0x14;
        *(undefined1 *)(iVar1 + 0x6a) = 0;
        *(char *)(iVar1 + 0x6b) = (char)uVar2;
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar3;
        *(undefined4 *)(iVar1 + 0x34) = uVar4;
        *(char *)(DAT_08a27a00 + 0x357) = *(char *)(DAT_08a27a00 + 0x357) + '\x01';
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    FUN_08804544(param_1,0x20019);
    FUN_08804544(param_1,0x20046);
  }
  FUN_088485d8(param_1);
  return;
}

