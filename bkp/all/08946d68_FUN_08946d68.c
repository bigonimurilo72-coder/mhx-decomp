// FUN_08946d68 @ 08946d68 (size 320)

void FUN_08946d68(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x18);
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < 0x10) {
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    switch(uVar1) {
    default:
      FUN_08960420(uVar2,0);
      fVar3 = *(float *)(param_1 + 0x18);
      break;
    case 4:
    case 5:
      FUN_08960420(uVar2,1);
      fVar3 = *(float *)(param_1 + 0x18);
      break;
    case 6:
    case 7:
      FUN_08960420(uVar2,2);
      fVar3 = *(float *)(param_1 + 0x18);
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
      FUN_08960420(uVar2,3);
      fVar3 = *(float *)(param_1 + 0x18);
      break;
    case 0xc:
    case 0xd:
      FUN_08960420(uVar2,2);
      fVar3 = *(float *)(param_1 + 0x18);
      break;
    case 0xe:
    case 0xf:
      FUN_08960420(uVar2,1);
      fVar3 = *(float *)(param_1 + 0x18);
    }
  }
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 < 0xf) {
    *(float *)(param_1 + 0x18) = fVar3 + DAT_089ef680;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

