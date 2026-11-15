// FUN_088886d8 @ 088886d8 (size 704)

void FUN_088886d8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      iVar2 = FUN_08886750(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,10,1,0);
      }
    }
    else if (bVar1 != 2) {
      if (bVar1 == 3) {
        fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar4;
        if (fVar4 < 2.1474836e+09) {
          uVar3 = (uint)fVar4;
        }
        else {
          uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (0x77 < uVar3) {
          *(undefined1 *)(param_1 + 0x26) = 4;
          FUN_0880701c(param_1,0xc,1,0);
          FUN_088869f4(param_1);
        }
        FUN_08886a64(param_1);
        fVar4 = *(float *)(param_1 + 0x10);
        if (fVar4 < 2.1474836e+09) {
          uVar3 = (uint)fVar4;
        }
        else {
          uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
        }
        if (uVar3 % 0x24 == 0) {
          FUN_08804544(param_1,0x30009);
        }
      }
      else if (bVar1 == 4) {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0x26) = 5;
          FUN_08886808(param_1);
          *(undefined1 *)(param_1 + 0x73) = 1;
        }
      }
      else if (bVar1 == 5) {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          FUN_088865d8(param_1,1);
        }
        FUN_08886af4(param_1);
      }
      else {
        iVar2 = FUN_088863c4();
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x25) = 1;
          FUN_08888434(param_1);
          return;
        }
        *(undefined1 *)(param_1 + 0x73) = 0;
        iVar2 = FUN_088866d8(param_1);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x26) = 2;
          FUN_0880701c(param_1,10,1,0);
        }
        else {
          *(undefined1 *)(param_1 + 0x26) = 1;
        }
      }
      goto LAB_08888978;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 3;
      FUN_0880701c(param_1,0xb,0,0);
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0888682c(param_1);
      FUN_08804544(param_1,0x30009);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        FUN_08804544(param_1,0x30014);
      }
      else {
        FUN_08804544(param_1,0x30013);
      }
    }
  }
LAB_08888978:
  FUN_08807100(param_1);
  return;
}

