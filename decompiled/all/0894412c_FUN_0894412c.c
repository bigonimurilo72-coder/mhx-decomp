// FUN_0894412c @ 0894412c (size 820)

void FUN_0894412c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  char cVar4;
  float fVar5;
  
  if ((*(char *)(param_1 + 0x72) != '\0') && (uVar1 = FUN_088078bc(param_1), (uVar1 & 1) != 0)) {
    FUN_08804544(param_1,0x10086);
  }
  if (*(byte *)(param_1 + 0x27) == 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    if (*(char *)(param_1 + 0x72) == '\0') {
      *(undefined1 *)(param_1 + 0x27) = 1;
      FUN_08943380(param_1);
      *(undefined2 *)(param_1 + 0xe0) = 0;
      if (*(char *)(param_1 + 0x7c) == '\0') {
        FUN_0880701c(param_1,0x21,1,0x10);
      }
      else {
        FUN_0880701c(param_1,0x29,1,0x10);
        FUN_089433d8(param_1);
      }
    }
    FUN_088040d8(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  }
  else if (*(byte *)(param_1 + 0x27) < 2) {
    if (*(char *)(param_1 + 0x72) == '\0') {
      *(short *)(param_1 + 0xe0) = (short)*(undefined4 *)(param_1 + 0xe8);
      if (*(char *)(param_1 + 0x7c) == '\0') {
        FUN_0880701c(param_1,0x21,1,0x10);
      }
      else {
        FUN_0880701c(param_1,0x29,1,0x10);
        FUN_089433d8(param_1);
      }
    }
    FUN_088040d8(param_1);
  }
  FUN_08943290(param_1);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x80);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    FUN_08943380(param_1);
    uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
    FUN_0894def8(uVar2,param_1,0x99,*(undefined2 *)(param_1 + 0x66));
    uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xb);
    FUN_0894def8(uVar2,param_1,0x99,*(undefined2 *)(param_1 + 0x66));
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      fVar5 = DAT_08a27970 - *(float *)(param_1 + 0x30);
      if ((fVar5 <= 0.0) || (15.0 <= fVar5)) {
        if (*(char *)(param_1 + 0x1fc) == '\x16') {
          FUN_08804544(param_1,0x10096);
          uVar3 = *(ushort *)(param_1 + 0x14c) & 0xfffb;
          cVar4 = *(char *)(param_1 + 0x70);
        }
        else {
          FUN_08804544(param_1,0x10088);
          FUN_0894dd34(0x9a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
          uVar3 = *(ushort *)(param_1 + 0x14c) & 0xfffb;
          cVar4 = *(char *)(param_1 + 0x70);
        }
      }
      else {
        FUN_08804544(param_1,0x10097);
        FUN_0894dd34(0x69,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        uVar3 = *(ushort *)(param_1 + 0x14c) & 0xfffb;
        cVar4 = *(char *)(param_1 + 0x70);
      }
    }
    else {
      FUN_08804544(param_1,0x10098);
      FUN_0894dd34(0x6a,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      uVar3 = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      cVar4 = *(char *)(param_1 + 0x70);
    }
    *(undefined1 *)(param_1 + 0x7f) = 0;
    *(ushort *)(param_1 + 0x14c) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    if (cVar4 == '\0') {
      *(undefined2 *)(param_1 + 0xe0) = 0;
      if (*(char *)(param_1 + 0x7c) == '\0') {
        FUN_0880701c(param_1,0x20,1,0x10);
      }
      else {
        FUN_0880701c(param_1,0x2a,1,0x10);
        FUN_089433d8(param_1);
      }
      *(undefined1 *)(param_1 + 0x26) = 4;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  return;
}

