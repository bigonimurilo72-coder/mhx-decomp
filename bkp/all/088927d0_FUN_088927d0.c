// FUN_088927d0 @ 088927d0 (size 380)

void FUN_088927d0(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if (*(byte *)(param_1 + 0x25) == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    FUN_088041b4(param_1);
    fVar3 = *(float *)(param_1 + 0x10);
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar2 = *(int *)(param_1 + 0x98);
      if ((iVar2 == 0) || (*(int *)(param_1 + 0x9c) != *(int *)(iVar2 + 8))) {
        *(undefined1 *)(param_1 + 0x24) = 2;
      }
      else {
        fVar3 = *(float *)(iVar2 + 0xac) - 15.0;
        if (*(float *)(param_1 + 0x30) < fVar3) {
          *(float *)(param_1 + 0x30) = fVar3;
          FUN_0894dd34(0x32,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
          FUN_08804544(param_1,0x10091);
          *(undefined1 *)(param_1 + 0x24) = 2;
        }
      }
    }
    else {
      *(float *)(param_1 + 0x10) = fVar3 - DAT_089ef680;
    }
  }
  FUN_08807100(param_1);
  iVar2 = FUN_088041e8(0x41a00000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

