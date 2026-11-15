// FUN_088a2174 @ 088a2174 (size 416)

void FUN_088a2174(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  iVar4 = *(int *)(param_1 + 0xa8);
  if (*(char *)(iVar4 + 0x25) == '\a') {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    if (*(char *)(iVar4 + 0x24) != '\x02') {
      bVar1 = *(byte *)(param_1 + 0x26);
      if (bVar1 == 0) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
        uVar5 = *(undefined4 *)(iVar4 + 0x30);
        uVar7 = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        *(undefined4 *)(param_1 + 0x34) = uVar7;
        uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x66);
        *(undefined2 *)(param_1 + 0x66) = uVar2;
        *(undefined2 *)(param_1 + 0x62) = uVar2;
        *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x60);
        *(float *)(param_1 + 0x1c) = (float)*(ushort *)(param_1 + 0x70);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      else if (bVar1 < 2) {
        fVar6 = *(float *)(param_1 + 0x1c) - DAT_089ef680;
        *(float *)(param_1 + 0x1c) = fVar6;
        if (fVar6 < 2.1474836e+09) {
          bVar3 = (int)fVar6 == 0;
        }
        else {
          bVar3 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
        }
        if (bVar3) {
          *(undefined1 *)(param_1 + 0x6c) = 1;
          FUN_0880701c(param_1,0x11,1,0);
          FUN_08807100(param_1);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      else if (bVar1 < 3) {
        if (*(char *)(param_1 + 0xdb) != '\0') {
          *(undefined1 *)(param_1 + 0x6c) = 0;
          *(undefined1 *)(param_1 + 0x25) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        FUN_08807100(param_1);
      }
      return;
    }
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

