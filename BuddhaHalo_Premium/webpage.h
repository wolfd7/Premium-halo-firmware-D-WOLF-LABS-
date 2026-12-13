// webpage.h - generated from page.html (single-page Sinhala UI)
#pragma once
#include <pgmspace.h>
const char PAGE_HTML[] PROGMEM = R"HTML(<!DOCTYPE html><html lang="si"><head><meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1,viewport-fit=cover">
<title>බෝසෙවන බුදුරැස් මාලාව</title>
<style>
:root{--iv:#fbf6e9;--iv2:#f3ead2;--gold:#b8892b;--gold2:#8a6414;--ink:#3b2f14;--mute:#7a6a45;--ok:#3f7d3a;--bad:#a63a2b}
*{box-sizing:border-box;letter-spacing:0}
body{margin:0;background:var(--iv);color:var(--ink);font-family:"Iskoola Pota","Noto Sans Sinhala","Nirmala UI",system-ui,sans-serif;font-size:16px;line-height:1.5;max-width:520px;margin:0 auto;min-height:100vh}
header{position:sticky;top:0;z-index:5;background:var(--iv);border-bottom:1px solid var(--gold);display:flex;align-items:center;gap:10px;padding:10px 14px}
header h1{font-size:17px;margin:0;flex:1;color:var(--gold2)}
button,select,input{font:inherit;color:inherit}
.burger{background:none;border:1px solid var(--gold);border-radius:8px;width:40px;height:40px;font-size:20px;color:var(--gold2)}
main{padding:14px}
.card{background:#fffdf6;border:1px solid #e3d3a4;border-radius:14px;padding:14px;margin-bottom:14px}
.card h2{margin:0 0 10px;font-size:16px;color:var(--gold2)}
.row{display:flex;justify-content:space-between;gap:10px;padding:6px 0;border-bottom:1px dashed #eadfbd}
.row:last-child{border:0}
.row b{color:var(--gold2);text-align:right}
canvas{width:100%;aspect-ratio:1;background:#14110a;border-radius:50%;display:block}
label{display:block;margin:12px 0 4px;color:var(--mute);font-size:14px}
input[type=range]{width:100%;accent-color:var(--gold)}
select,input[type=time],input[type=password],input[type=text]{width:100%;padding:10px;border:1px solid var(--gold);border-radius:10px;background:#fff}
.btn{display:block;width:100%;padding:12px;border:0;border-radius:12px;background:linear-gradient(#c99a3a,#a8791f);color:#fff;font-weight:700;margin-top:12px}
.btn.alt{background:#fff;color:var(--gold2);border:1px solid var(--gold)}
.sw{display:flex;align-items:center;justify-content:space-between;margin-top:12px}
.sw input{width:48px;height:26px}
.pg{display:none}.pg.on{display:block}
#drawer{position:fixed;inset:0 30% 0 0;max-width:340px;background:var(--iv2);border-right:2px solid var(--gold);transform:translateX(-105%);transition:transform .25s;z-index:20;padding:16px;overflow:auto}
#drawer.open{transform:none}
#scrim{position:fixed;inset:0;background:#0006;display:none;z-index:10}
#scrim.open{display:block}
#drawer a{display:block;padding:12px 4px;border-bottom:1px solid #dfcd98;color:var(--ink);text-decoration:none}
.logo{display:inline-block;border:2px solid var(--gold2);color:var(--gold2);font-weight:800;letter-spacing:2px!important;padding:6px 12px;border-radius:8px;font-family:system-ui,sans-serif}
footer{text-align:center;padding:18px 14px 30px;color:var(--mute);font-size:14px}
footer .slogan{color:var(--gold2);font-size:16px;margin-bottom:10px}
.small{font-size:13px;color:var(--mute)}
.big{font-size:34px;text-align:center;color:var(--gold2);margin:6px 0}
</style></head><body>
<header><button class="burger" onclick="dr(1)">☰</button><h1>බෝසෙවන බුදුරැස් මාලාව</h1></header>
<div id="scrim" onclick="dr(0)"></div>
<nav id="drawer">
<div style="margin-bottom:10px"><span class="logo">D WOLF LABS</span></div>
<a href="#" onclick="go('home')">මුල් පිටුව</a>
<a href="#" onclick="go('setup')">සැකසුම්</a>
<a href="#" onclick="go('breath')">හුස්ම ගැනීමේ භාවනාව</a>
<a href="#" onclick="go('wifi')">Wi-Fi මුරපදය</a>
<a href="#" onclick="go('about')">අප ගැන / සම්බන්ධ වන්න</a>
</nav>
<main>
<section id="home" class="pg on">
<div class="card"><canvas id="cv" width="360" height="360"></canvas></div>
<div class="card"><h2>දැන් තත්ත්වය</h2>
<div class="row"><span>ආලෝකය</span><b id="s_on">-</b></div>
<div class="row"><span>රටාව</span><b id="s_anim">-</b></div>
<div class="row"><span>කාලසටහන</span><b id="s_sched">-</b></div>
<div class="row"><span>වේලාව</span><b id="s_time">-</b></div>
<div class="row"><span>උෂ්ණත්වය</span><b id="s_temp">-</b></div>
</div></section>

<section id="setup" class="pg">
<div class="card"><h2>රටාව සහ දීප්තිය</h2>
<label>ආලෝක රටාව</label><select id="f_anim" onchange="prev()"></select>
<label>වේගය: <span id="v_speed"></span></label><input type="range" id="f_speed" min="1" max="5" oninput="prev()">
<label>දීප්තිය: <span id="v_bright"></span>%</label><input type="range" id="f_bright" min="10" max="100" oninput="prev()">
</div>
<div class="card"><h2>ආවරණය</h2>
<label>ආවරණය: <span id="v_cov"></span>%</label><input type="range" id="f_cov" min="0" max="100" oninput="covLive()">
<label>හිඩැස් ක්‍රමය</label><select id="f_gap" onchange="covLive()"><option value="0">සැරිසැරීම (පහළ සිට දක්ෂිණාවර්ත)</option><option value="1">මැදින් (පහළ දෙපස)</option></select>
<div class="small">100% = සම්පූර්ණ වළල්ල. අඩු කරන විට පහළින් හිඩැසක් ඇති වේ.</div></div>
<div class="card"><h2>කාලසටහන</h2>
<div class="sw"><span>කාලසටහන භාවිතා කරන්න</span><input type="checkbox" id="f_sched"></div>
<label>දල්වන වේලාව</label><input type="time" id="f_on">
<label>නිවන වේලාව</label><input type="time" id="f_off">
<div class="small">කාලසටහන නැති විට තෝරාගත් රටාව නිරන්තරයෙන් දැල්වේ.</div></div>
<button class="btn" onclick="save()">සුරකින්න</button><div id="msg" class="small" style="text-align:center;margin-top:8px"></div>
</section>

<section id="breath" class="pg">
<div class="card"><h2>හුස්ම ගැනීමේ භාවනාව</h2>
<label>රටාව</label><select id="b_pat"><option value="0">4-7-8</option><option value="1">කොටුව 4-4-4-4</option></select>
<label>කාලය</label><select id="b_min"><option value="5">මිනිත්තු 5</option><option value="10">මිනිත්තු 10</option><option value="15">මිනිත්තු 15</option></select>
<div class="big" id="b_txt">-</div><div class="small" id="b_left" style="text-align:center"></div>
<button class="btn" onclick="breath(1)">ආරම්භ කරන්න</button>
<button class="btn alt" onclick="breath(0)">නවත්වන්න</button></div></section>

<section id="wifi" class="pg"><div class="card"><h2>Wi-Fi මුරපදය</h2>
<label>නව මුරපදය (අක්ෂර 8ක් හෝ වැඩි)</label><input type="password" id="w_p" minlength="8">
<button class="btn" onclick="wifi()">වෙනස් කරන්න</button>
<div class="small" id="w_msg">වෙනස් කළ පසු ඔබේ ෆෝනය නව මුරපදයෙන් නැවත සම්බන්ධ කරන්න.</div></div></section>

<section id="about" class="pg"><div class="card"><h2>අප ගැන / සම්බන්ධ වන්න</h2>
<p>බෝසෙවන බුදුරැස් මාලාව - D WOLF LABS (ශ්‍රී ලංකාව) නිෂ්පාදනයකි.</p>
<a class="btn" style="text-align:center;text-decoration:none" href="whatsapp://send?phone=94742305206">WhatsApp: +94 74 230 5206</a>
<div class="row" style="margin-top:12px"><span>Instagram</span><b>ඉක්මනින්</b></div>
<button class="btn alt" onclick="share()">මිතුරෙකුට බෙදාගන්න</button></div></section>
</main>
<footer><div class="slogan">අඳුර දුරලා දහම් ආලෝකය පැතිරේවා!</div><span class="logo">D WOLF LABS</span><div style="margin-top:8px">D WOLF LABS නිෂ්පාදනයකි</div></footer>
<script>
var N=["බුදුරැස් වළලු","සර්පිලාකාර ආලෝකය","ධර්මචක්‍රය","ෂඩ්වර්ණ මල් පිපීම","ධජ රශ්මි"];
var SP=[0.5,0.75,1,1.4,2];
var S=null,dirty=false,at=0,last=0,covT=0;
function $(i){return document.getElementById(i)}
var sel=$("f_anim");N.forEach(function(n,i){var o=document.createElement("option");o.value=i;o.textContent=n;sel.appendChild(o)});
function dr(o){$("drawer").className=o?"open":"";$("scrim").className=o?"open":""}
function go(p){document.querySelectorAll(".pg").forEach(function(e){e.className="pg"});$(p).className="pg on";dr(0);window.scrollTo(0,0)}
function hm(m){m=((m%1440)+1440)%1440;return ("0"+Math.floor(m/60)).slice(-2)+":"+("0"+m%60).slice(-2)}
function pm(s){var a=(s||"00:00").split(":");return (+a[0])*60+(+a[1])}
function fill(){$("f_anim").value=S.anim;$("f_speed").value=S.speed;$("f_bright").value=S.bright;$("f_sched").checked=!!S.sched;$("f_on").value=hm(S.onM);$("f_off").value=hm(S.offM);$("f_cov").value=S.cov;$("f_gap").value=S.gap;prev(1)}
function prev(f){$("v_speed").textContent=$("f_speed").value;$("v_bright").textContent=$("f_bright").value;$("v_cov").textContent=$("f_cov").value;if(!f)dirty=true}
function poll(){fetch("/api/state").then(function(r){return r.json()}).then(function(s){var first=!S;S=s;if(first||!dirty)fill();ui()}).catch(function(){})}
function ui(){$("s_on").textContent=S.on?"දැල්වී ඇත":"නිවා ඇත";$("s_anim").textContent=N[S.anim];
$("s_sched").textContent=S.sched?(hm(S.onM)+" - "+hm(S.offM)):"නැත (සෑම විටම දැල්වේ)";
$("s_time").textContent=S.timeSet?hm(S.now):"ෆෝනයෙන් ලබාගෙන නැත";
$("s_temp").textContent=["සාමාන්‍යයි","උණුසුම් - දීප්තිය අඩු කර ඇත","ඉහළයි - ආරක්ෂිතව නිවා ඇත","සංවේදකය පරීක්ෂා කරන්න"][S.temp]||"-";
var b=S.breath;if(b&&b.on){$("b_txt").textContent=["හුස්ම ගන්න","රඳවන්න","හුස්ම පිටකරන්න","විවේක"][b.ph];$("b_left").textContent="ඉතිරි: "+Math.floor(b.left/60)+":"+("0"+b.left%60).slice(-2)}else{$("b_txt").textContent="-";$("b_left").textContent=""}}
function q(o){return Object.keys(o).map(function(k){return k+"="+encodeURIComponent(o[k])}).join("&")}
function save(){fetch("/api/set?"+q({anim:$("f_anim").value,speed:$("f_speed").value,bright:$("f_bright").value,sched:$("f_sched").checked?1:0,on:pm($("f_on").value),off:pm($("f_off").value),cov:$("f_cov").value,gap:$("f_gap").value})).then(function(){dirty=false;$("msg").textContent="සුරකින ලදී";setTimeout(function(){$("msg").textContent=""},2500);poll()}).catch(function(){$("msg").textContent="සම්බන්ධ වීමට නොහැක"})}
function covLive(){prev();clearTimeout(covT);covT=setTimeout(function(){fetch("/api/set?"+q({cov:$("f_cov").value,gap:$("f_gap").value}))},120)}
function breath(r){fetch("/api/breath?"+q({run:r,pat:$("b_pat").value,min:$("b_min").value})).then(poll)}
function wifi(){var p=$("w_p").value;if(p.length<8){$("w_msg").textContent="අවම වශයෙන් අක්ෂර 8ක් අවශ්‍යයි";return}fetch("/api/wifi?p="+encodeURIComponent(p)).then(function(){$("w_msg").textContent="වෙනස් කරන ලදී. නව මුරපදයෙන් නැවත සම්බන්ධ වන්න."}).catch(function(){})}
function share(){var t="බෝසෙවන බුදුරැස් මාලාව - බුද්ධ ප්‍රතිමාව පිටුපස ආලෝකමත් කරන, D WOLF LABS නිෂ්පාදනයක්. විස්තර සඳහා WhatsApp: +94 74 230 5206";location.href="whatsapp://send?text="+encodeURIComponent(t)}
// ---------- preview (mirrors the firmware animations) ----------
var NS=36,NR=9;
var F5=[[0,70,255],[255,200,0],[255,0,0],[255,255,255],[255,90,0]];
function cl(v,a,b){a=a===undefined?0:a;b=b===undefined?1:b;return v<a?a:(v>b?b:v)}
function sm(x){x=cl(x);return x*x*(3-2*x)}
function pmod(a,m){var r=a%m;return r<0?r+m:r}
function sixth(ph){var sw=0,c=[0,0,0];for(var k=0;k<5;k++){var w=0.55+0.45*Math.sin(ph*6.2831853+k*1.2566371);sw+=w;for(var j=0;j<3;j++)c[j]+=F5[k][j]*w}return [c[0]/sw,c[1]/sw,c[2]/sw]}
function fc(k,ph){k=((k%6)+6)%6;return k<5?F5[k]:sixth(ph)}
function newF(){var f=[];for(var s=0;s<NS;s++){f.push([]);for(var r=0;r<NR;r++)f[s].push([0,0,0])}return f}
function add(d,c,m){d[0]+=c[0]*m;d[1]+=c[1]*m;d[2]+=c[2]*m}
function renderAnim(a,at){var f=newF(),s,r;
if(a==1){for(s=0;s<NS;s++)for(r=0;r<NR;r++){var v=(10*s-28*at+11*r)/60,fl=Math.floor(v),fr=v-fl,arm=Math.floor(pmod(fl,6)),b=Math.sin(Math.PI*fr);b=b*b*b;f[s][r]=[0,1,2].map(function(j){return fc(arm,at*0.1)[j]*b})}}
else if(a==2){var g=[255,170,0],sh=0.9+0.1*Math.sin(at*1.7);for(s=0;s<NS;s++){var ang=10*s;add(f[s][NR-1],g,sh);add(f[s][0],g,0.9*sh);add(f[s][1],g,0.9*sh);for(var k=0;k<8;k++){var sa=45*k+12*at,d=Math.abs(pmod(ang-sa+180,360)-180),b2=cl(1-d/12);b2*=b2;if(b2>0)for(r=2;r<NR-1;r++)add(f[s][r],g,b2*sh)}}}
else if(a==3){var ph=at/6,kk=Math.floor(ph),t=sm(ph-kk),A=fc(kk,at*0.1),B=fc(kk+1,at*0.1);var c=[0,1,2].map(function(j){return A[j]+(B[j]-A[j])*t});for(r=0;r<NR;r++){var m=0.75+0.25*Math.sin(r*0.9-at*2);for(s=0;s<NS;s++)f[s][r]=[c[0]*m,c[1]*m,c[2]*m]}}
else if(a==4){for(s=0;s<NS;s++){var v2=(10*s-10*at)/60,fl2=Math.floor(v2),fr2=v2-fl2,e=sm(fr2/0.15)*sm((1-fr2)/0.15),cc=fc(Math.floor(pmod(fl2,6)),at*0.1);for(r=0;r<NR;r++)f[s][r]=[cc[0]*e,cc[1]*e,cc[2]*e]}}
else{var cy=4.85,n=Math.floor(at/cy),t0=at-n*cy;if(t0>=1.25){var pr=(t0-1.25)/3.6,c0=-0.8+pr*(NR-1+1.6),fd=1-0.85*pr,col=fc(n,at*0.1);for(r=0;r<NR;r++){var b3=cl(1.6-Math.abs(r-c0))*fd;for(s=0;s<NS;s++)add(f[s][r],col,b3)}}}
return f}
function lvl(sp,cov,st){if(cov>=100)return 1;if(cov<=0)return 0;var lit=NS*cov/100,gone=NS-lit,k=((sp-18)%NS+NS)%NS,b;if(st==0)b=1-(gone-k);else{var d=k>NS/2?NS-k:k,bf=d==0?0:(2*d-1),cn=(d==0||d==NS/2)?1:2;b=1-(gone-bf)/cn}return cl(b)}
var cv=$("cv"),cx=cv.getContext("2d");
function draw(ts){var dt=last?Math.min(0.1,(ts-last)/1000):0;last=ts;var a=+$("f_anim").value,sp=SP[(+$("f_speed").value||3)-1],br=(+$("f_bright").value||70)/100;
at+=dt*sp;var f=renderAnim(a,at),cov=+$("f_cov").value,gp=+$("f_gap").value;
cx.clearRect(0,0,360,360);
for(var s=0;s<NS;s++){var L=lvl(s,cov,gp),isLong=(s%2==1),ang=(10*s-90)*Math.PI/180;
for(var r=0;r<NR;r++){if(!isLong&&r<2)continue;var c=f[s][r],m=br*L;var rad=40+r*17.5;
var R=Math.min(255,c[0]*m),G=Math.min(255,c[1]*m),B=Math.min(255,c[2]*m);
cx.fillStyle="rgb("+(R+14|0)+","+(G+12|0)+","+(B+8|0)+")";cx.beginPath();cx.arc(180+rad*Math.cos(ang),180+rad*Math.sin(ang),isLong?4.2:3.6,0,6.2832);cx.fill()}}
requestAnimationFrame(draw)}
requestAnimationFrame(draw);
fetch("/api/time?t="+Math.floor(Date.now()/1000)+"&tz="+(-new Date().getTimezoneOffset())).catch(function(){});
poll();setInterval(poll,2500);
</script></body></html>
)HTML";
