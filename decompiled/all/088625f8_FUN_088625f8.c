// FUN_088625f8 @ 088625f8 (size 504)

void FUN_088625f8(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  
  uVar3 = FUN_088078bc();
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x7c) != *(int *)(*(int *)(param_1 + 0x74) + 8)) {
      FUN_0880701c(param_1,0,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      if ((uVar3 & 0x10) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x6c) = 1;
        FUN_0894dd34(0xa1,param_1 + 0x2c,0);
        FUN_08804544(param_1,0x10075);
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        FUN_0880701c(param_1,7,0,0x10);
      }
    }
    else if (bVar1 < 2) {
      fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      if (0x1d < uVar3) {
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
        FUN_0880701c(param_1,8,1,0x10);
      }
    }
    else if (bVar1 < 3) {
      if ((uVar3 & 0x10) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        *(char *)(*(int *)(param_1 + 0x74) + 0x26) =
             *(char *)(*(int *)(param_1 + 0x74) + 0x26) + '\x01';
        FUN_08804544(param_1,0x10034);
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return;
}

