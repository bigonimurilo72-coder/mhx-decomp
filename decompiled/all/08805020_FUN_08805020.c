// FUN_08805020 @ 08805020 (size 168)

undefined2 FUN_08805020(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = FUN_08805284();
  if (iVar3 != 1) {
    if ((char)param_1[3] == '\0') {
      sVar1 = *(short *)(*param_1 + (uint)*(ushort *)((int)param_1 + 10) * 2 + 0x20);
      *(char *)(param_1 + 3) =
           (char)(((int)sVar1 & 6U) >> 1) + (char)(((int)sVar1 & 0xc00U) >> 10) * '\x04';
      *(short *)(param_1 + 2) = sVar1;
      *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) + 1;
      uVar2 = (undefined2)param_1[2];
    }
    else {
      *(char *)(param_1 + 3) = (char)param_1[3] + -1;
      uVar2 = (undefined2)param_1[2];
    }
    return uVar2;
  }
  return 0;
}

