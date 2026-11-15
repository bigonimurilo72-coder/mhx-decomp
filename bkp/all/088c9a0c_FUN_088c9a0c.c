// FUN_088c9a0c @ 088c9a0c (size 540)

void FUN_088c9a0c(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) + 25.0;
      FUN_0894cf58(0x18,&local_20);
      FUN_08804544(param_1,0x20014);
    }
  }
  else if (bVar1 < 2) {
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar3 = (int)fVar7 == 0;
    }
    else {
      bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar3) {
      *(undefined1 *)(param_1 + 0x7b) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0x43cd0000;
      iVar4 = FUN_088052c8(0x140);
      iVar6 = 0;
      if (iVar4 != 0) {
        FUN_088074ac(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd778;
        iVar6 = iVar4;
      }
      if (iVar6 == 0) {
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        *(int *)(iVar6 + 0x70) = param_1;
        *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 8);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
  }
  else if (bVar1 < 3) {
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x13 < uVar5) {
      FUN_088cb528(param_1);
    }
  }
  return;
}

