// FUN_088e1fbc @ 088e1fbc (size 348)

void FUN_088e1fbc(int param_1)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar3 = *(float *)(param_1 + 0x10);
      if (fVar3 < 2.1474836e+09) {
        uVar2 = (uint)fVar3;
      }
      else {
        uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar3 + DAT_089ef680;
      if (0x14 < uVar2) {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      if (*(int *)(*(int *)(param_1 + 0x70) + 0x98) != 0) {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 2;
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x70) + 0x2e0) = 0;
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x98) = 0;
      FUN_088dfce4(param_1,3);
      FUN_08804544(param_1,0x1008c);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(*(int *)(param_1 + 0x70) + 0xdb) != '\0') {
      FUN_088dfce4(param_1,5);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_08804544(param_1,0x10027);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

