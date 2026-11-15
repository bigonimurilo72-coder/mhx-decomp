// FUN_088e372c @ 088e372c (size 196)

undefined4 FUN_088e372c(undefined4 param_1,short param_2,short *param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = 0;
  psVar2 = &DAT_089b46f8;
  while ((((int)param_2 <= *psVar2 + -0x40 || (*psVar2 + 0x40 <= (int)param_2)) ||
         (iVar1 = FUN_088e37f0(param_1,iVar3), iVar1 == 0))) {
    iVar3 = iVar3 + 1;
    psVar2 = psVar2 + 1;
    if (0xd < iVar3) {
      return 0;
    }
  }
  *param_3 = *psVar2;
  return 1;
}

