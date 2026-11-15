// FUN_088714dc @ 088714dc (size 328)

void FUN_088714dc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  
  uVar3 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    uVar3 = 0xbf800000;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  FUN_0887103c(param_1);
  FUN_08871134(param_1);
  iVar1 = FUN_08871984(param_1,1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)(param_1 + 0x25);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  else {
    uVar2 = FUN_088058ac(param_1);
    if ((uVar2 == *(ushort *)(param_1 + 0x66)) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
      FUN_0880701c(param_1,6,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 2;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c) + 10.0;
      }
      else {
        fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - 10.0;
      }
      *(float *)(param_1 + 0x80) = fVar4;
    }
    else {
      uVar2 = FUN_088058ac(param_1);
      if (uVar2 == *(ushort *)(param_1 + 0x66)) {
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      else if ((*(byte *)(param_1 + 0x6b) & 0x10) == 0) {
        if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
          *(undefined1 *)(param_1 + 0x25) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)(param_1 + 0x25);
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x25) = 3;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
    }
  }
  return;
}

