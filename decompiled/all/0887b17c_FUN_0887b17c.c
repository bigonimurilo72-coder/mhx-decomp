// FUN_0887b17c @ 0887b17c (size 204)

void FUN_0887b17c(int param_1)

{
  float fVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0xd,1,0x10);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0xbd4ccccd;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_088041b4(param_1);
    FUN_08804060(param_1);
    fVar1 = *(float *)(param_1 + 0x74) + 10.0;
    if (fVar1 < *(float *)(param_1 + 0x30)) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(float *)(param_1 + 0x30) = fVar1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  return;
}

