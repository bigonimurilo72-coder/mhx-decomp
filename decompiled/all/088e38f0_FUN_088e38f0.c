// FUN_088e38f0 @ 088e38f0 (size 160)

void FUN_088e38f0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x330) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x314);
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    if (uVar1 == 0) {
      FUN_08960420(uVar2,5);
      return;
    }
    if (uVar1 < 0x11) {
      FUN_08960420(uVar2,4);
      return;
    }
    if (uVar1 < 0x21) {
      FUN_08960420(uVar2,3);
      return;
    }
    if (uVar1 < 0x31) {
      FUN_08960420(uVar2,2);
      return;
    }
    FUN_08960420(uVar2,0);
  }
  return;
}

