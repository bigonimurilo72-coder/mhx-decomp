// FUN_088c2748 @ 088c2748 (size 624)

void FUN_088c2748(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)(int)(DAT_089ef680 * 2048.0);
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined2 *)(param_1 + 0x66) = 0xc000;
          uVar5 = *(undefined2 *)(param_1 + 0x66);
        }
        else {
          *(undefined2 *)(param_1 + 0x66) = 0x4000;
          uVar5 = *(undefined2 *)(param_1 + 0x66);
        }
        *(undefined2 *)(param_1 + 0x62) = uVar5;
        FUN_088becd0(param_1);
        FUN_088bfbc4(param_1,0x23);
        FUN_08804544(param_1,0x300c1);
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088becd0(param_1);
      FUN_08804544(param_1,0x300c1);
      uVar2 = FUN_08922efc(&DAT_08a27878);
      uVar2 = uVar2 % 3;
      if (uVar2 == 0) {
        FUN_08804544(param_1,0x300b7);
      }
      else if (uVar2 < 2) {
        FUN_08804544(param_1,0x300b8);
      }
      else if (uVar2 < 3) {
        FUN_08804544(param_1,0x300b9);
      }
      FUN_088bfbc4(param_1,0x23);
      iVar3 = FUN_088052c8(0x140);
      iVar6 = 0;
      if (iVar3 != 0) {
        FUN_088074ac(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd638;
        iVar6 = iVar3;
      }
      if (iVar6 == 0) {
        cVar4 = *(char *)(param_1 + 0x26);
      }
      else {
        *(int *)(iVar6 + 0x70) = param_1;
        *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 8);
        cVar4 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar4 + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_088bfbc4(param_1,0x24);
      FUN_08804544(param_1,0x3008f);
      FUN_0894dd34(0x56,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088c3690(param_1);
  }
  return;
}

