property pSprite, pMem, pMond_Channel, pOog_Channel, pArm1_Channel, pArm2_Channel

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of member "MIDX_RCUL"
  set pMond_Channel to pSprite + 1
  set pOog_Channel to pSprite + 2
  set pArm1_Channel to pSprite + 3
  set pArm2_Channel to pSprite + 4
  sendSprite(0, #addChannel, #RCUL, pSprite)
end

on init me
  sendSprite(pOog_Channel, #Start)
end

on default me
  sendSprite(pMond_Channel, #stop)
  set the memberNum of sprite pArm1_Channel to pMem + 13
  set the memberNum of sprite pArm2_Channel to pMem + 18
end

on AX me
  set the memberNum of sprite pArm1_Channel to pMem + 13
end

on A1 me
  set the memberNum of sprite pArm1_Channel to pMem + 14
end

on A2 me
  set the memberNum of sprite pArm1_Channel to pMem + 15
end

on A3 me
  set the memberNum of sprite pArm1_Channel to pMem + 16
end

on MX me
  sendSprite(pMond_Channel, #stop)
end

on M1 me
  sendSprite(pMond_Channel, #open)
end

on M2 me
  sendSprite(pMond_Channel, #Talk)
end
