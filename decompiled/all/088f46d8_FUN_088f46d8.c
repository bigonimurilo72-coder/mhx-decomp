// FUN_088f46d8 @ 088f46d8 (size 296)

void FUN_088f46d8(int param_1)

{
  undefined1 uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    fVar2 = 0.95;
  }
  else {
    fVar2 = 2.1;
  }
  if (*(byte *)(param_1 + 0x26) == 0) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      fVar2 = -fVar2;
    }
    *(float *)(param_1 + 0x44) = fVar2;
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,6,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      if (*(char *)(param_1 + 799) == '\0') {
        if (*(char *)(param_1 + 0x31e) != '\0') {
          *(uint *)(param_1 + 0x78) = (uint)*(byte *)(param_1 + 0x25);
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
      }
      else {
        *(uint *)(param_1 + 0x78) = (uint)*(byte *)(param_1 + 0x25);
        *(undefined1 *)(param_1 + 0x25) = 5;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else {
      uVar1 = 3;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar1 = 2;
      }
      *(undefined1 *)(param_1 + 0x25) = uVar1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
  }
  return;
}

