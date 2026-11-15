// FUN_08955660 @ 08955660 (size 304)

void FUN_08955660(int param_1)

{
  byte bVar1;
  float fVar2;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined1 *)(param_1 + 0x24) = 1;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      fVar2 = *(float *)(param_1 + 0x74) + DAT_089ef680 * 8.5;
      *(float *)(param_1 + 0x74) = fVar2;
      if (255.0 < fVar2) {
        *(undefined4 *)(param_1 + 0x74) = 0x437f0000;
        *(byte *)(param_1 + 0x24) = bVar1 + 1;
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0x25) != '\0') {
      *(byte *)(param_1 + 0x24) = bVar1 + 1;
    }
  }
  else if (((bVar1 < 4) &&
           (fVar2 = *(float *)(param_1 + 0x74) - DAT_089ef680 * 8.5,
           *(float *)(param_1 + 0x74) = fVar2, fVar2 < 0.0)) &&
          (FUN_08955624(param_1,0xff,0xff,0xff), param_1 != 0)) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

