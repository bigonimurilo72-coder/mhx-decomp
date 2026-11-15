// FUN_08951408 @ 08951408 (size 484)

void FUN_08951408(int param_1)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    fVar3 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
    if (fVar3 < 2.1474836e+09) {
      bVar2 = (int)fVar3 == 0;
    }
    else {
      bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined4 *)(param_1 + 0x14) = 0x41a00000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    if (*(int *)(param_1 + 0x88) == 2) {
      fVar3 = *(float *)(param_1 + 0x14) - DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        bVar2 = (int)fVar3 == 0;
      }
      else {
        bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),6,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
        FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
      }
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  FUN_08807100(param_1);
  return;
}

