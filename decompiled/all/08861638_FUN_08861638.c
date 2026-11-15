// FUN_08861638 @ 08861638 (size 532)

void FUN_08861638(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(undefined4 *)(param_1 + 0x10) = 0x41200000;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0880701c(param_1,6,1,0x10);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      uVar3 = FUN_088078bc(param_1);
      if (uVar3 != 0) {
        if ((uVar3 & 1) != 0) {
          FUN_08804544(param_1,0x1001c);
        }
        if ((uVar3 & 0x10) != 0) {
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if ((*(uint *)(param_1 + 0x74) & 2) == 0) {
          FUN_0880701c(param_1,0,0,0x10);
          *(undefined1 *)(param_1 + 0x25) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0x41200000;
          *(undefined1 *)(param_1 + 0x25) = 2;
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x27) = 5;
        }
      }
    }
    else {
      uVar3 = FUN_088078bc(param_1);
      if (uVar3 != 0) {
        if ((uVar3 & 1) != 0) {
          FUN_08804544(param_1,0x1001c);
        }
        if ((uVar3 & 0x10) != 0) {
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
    }
  }
  return;
}

