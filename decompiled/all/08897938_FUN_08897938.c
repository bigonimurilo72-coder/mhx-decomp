// FUN_08897938 @ 08897938 (size 612)

void FUN_08897938(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  float fVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined *local_40;
  undefined *local_3c;
  
  fVar7 = *(float *)(param_1 + 0x14);
  if (fVar7 < 2.1474836e+09) {
    iVar3 = (int)fVar7;
  }
  else {
    iVar3 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar3 != 0) {
    fVar7 = fVar7 - DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
  }
  if (fVar7 < 2.1474836e+09) {
    bVar1 = (int)fVar7 == 0;
  }
  else {
    bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    iVar3 = FUN_0880443c(0x42200000,0x42200000,param_1,DAT_08a27a00);
    if (iVar3 == 0) {
      local_3c = &DAT_089cb1a8;
      local_40 = &DAT_089ccfa0;
      iVar3 = 0;
      local_44 = &DAT_08a27840;
      cVar6 = '\0';
      do {
        iVar2 = FUN_08805638(0x360);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          FUN_0880cd58(iVar2);
          *(undefined4 *)(iVar2 + 800) = 0;
          *(undefined **)(iVar2 + 0xb0) = local_3c;
          *(undefined4 *)(iVar2 + 0x324) = 0;
          *(undefined4 *)(iVar2 + 0x328) = 0;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined1 *)(iVar2 + 0x358) = 0;
          *(undefined1 *)(iVar2 + 0x359) = 0;
          uVar4 = 0;
          iVar5 = iVar2;
          do {
            *(undefined4 *)(iVar5 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar2 + 0xb0) = local_40;
        }
        if (iVar2 != 0) {
          *(char *)(iVar2 + 0x6b) = cVar6;
          if (*(char *)((int)local_44 + 0x12) == '\0') {
            *(undefined2 *)(iVar2 + 0x316) = 2;
          }
          else {
            *(undefined2 *)(iVar2 + 0x316) = 4;
          }
          FUN_08805928(&local_50,param_1);
          *(undefined4 *)(iVar2 + 0x2c) = local_50;
          *(undefined4 *)(iVar2 + 0x30) = local_4c;
          *(undefined4 *)(iVar2 + 0x34) = local_48;
          *(undefined4 *)(iVar2 + 0x44) = 0x40000000;
          FUN_08804544(param_1,0x3004d);
        }
        iVar3 = iVar3 + 1;
        cVar6 = cVar6 + '\x02';
      } while (iVar3 < 4);
    }
    *(undefined4 *)(param_1 + 0x14) = 0x42700000;
  }
  FUN_0889bcf8(param_1);
  return;
}

