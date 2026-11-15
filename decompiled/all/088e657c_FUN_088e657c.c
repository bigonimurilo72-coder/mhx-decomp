// FUN_088e657c @ 088e657c (size 204)

void FUN_088e657c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  local_20 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x48);
  uVar1 = FUN_08805448(param_1 + 0x2c,&local_20);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 100) = uVar1;
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if (*(float *)(param_1 + 0x30) <= 7.5) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  iVar2 = FUN_088041e8(0x41a00000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

