// FUN_088ce8b8 @ 088ce8b8 (size 380)

void FUN_088ce8b8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088cede0();
  FUN_08807100(param_1);
  uVar3 = (uint)*(byte *)(param_1 + 0x27);
  if (uVar3 != 7) {
    fVar4 = *(float *)(param_1 + 0x14);
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    *(float *)(param_1 + 0x14) = fVar4 + DAT_089ef680;
    if (6 < uVar2) {
      fVar4 = *(float *)(param_1 + 0x10);
      if (fVar4 < 2.1474836e+09) {
        uVar3 = (uint)fVar4;
      }
      else {
        uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
      }
      *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
      uVar2 = FUN_08963dbc(*(undefined4 *)(param_1 + 0xc4));
      iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),uVar3 % uVar2 & 0xffff);
      local_30 = *(undefined4 *)(iVar1 + 0x30);
      local_2c = *(undefined4 *)(iVar1 + 0x34);
      local_28 = *(undefined4 *)(iVar1 + 0x38);
      FUN_08952de8(1,&local_30,*(undefined2 *)(param_1 + 0x66));
      FUN_08952f40(0x3f000000,&local_30,3);
      uVar3 = (uint)*(byte *)(param_1 + 0x27);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  if (7 < uVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x088cea14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_089a7a50)[uVar3])();
  return;
}

