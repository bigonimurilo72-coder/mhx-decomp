// FUN_088de540 @ 088de540 (size 420)

void FUN_088de540(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  
  if (*(short *)(param_1 + 0x98) == 0) {
    if ((*(char *)(param_1 + 0x31e) == '\0') &&
       (*(char *)(*(int *)(param_1 + 0x94) + 0x31e) == '\0')) {
      sVar3 = *(short *)(param_1 + 0x314);
    }
    else {
      *(undefined2 *)(param_1 + 0x98) = 1;
      FUN_0880701c(param_1,0xc,0,0);
      FUN_0880462c(param_1,0x1005f,param_1 + 0x2c);
      sVar3 = *(short *)(param_1 + 0x314);
    }
  }
  else if (*(char *)(param_1 + 0xdb) == '\0') {
    sVar3 = *(short *)(param_1 + 0x314);
  }
  else {
    *(undefined2 *)(param_1 + 0x98) = 0;
    FUN_0880701c(param_1,0,0,0);
    sVar3 = *(short *)(param_1 + 0x314);
  }
  uVar1 = *(ushort *)(param_1 + 0x72);
  *(short *)(param_1 + 0x72) = 0x20 - sVar3;
  uVar2 = *(ushort *)(param_1 + 0x72);
  if (*(int *)(param_1 + 0x94) != 0) {
    *(ushort *)(param_1 + 0x72) = (uVar2 - *(short *)(*(int *)(param_1 + 0x94) + 0x314)) + 0x20;
    uVar2 = *(ushort *)(param_1 + 0x72);
  }
  if (uVar1 < uVar2) {
    *(undefined1 *)(param_1 + 0xae) = 1;
    *(undefined1 *)(param_1 + 0xaf) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 3;
  }
  if (*(char *)(param_1 + 0xae) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x72);
  }
  else {
    if (*(byte *)(param_1 + 0xaf) < 10) {
      *(byte *)(param_1 + 0xaf) = *(byte *)(param_1 + 0xaf) + 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x31c) = 10;
      *(undefined1 *)(param_1 + 0xae) = 0;
      *(undefined1 *)(param_1 + 0xaf) = 0;
    }
    uVar1 = *(ushort *)(param_1 + 0x72);
  }
  if (0x1f < uVar1) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if (*(int *)(param_1 + 0x330) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0xc4);
    if (uVar1 < 0x18) {
      if (uVar1 < 0x10) {
        if (uVar1 < 8) {
          FUN_08960420(uVar4,0);
        }
        else {
          FUN_08960420(uVar4,2);
        }
      }
      else {
        FUN_08960420(uVar4,3);
      }
    }
    else {
      FUN_08960420(uVar4,4);
    }
  }
  return;
}

