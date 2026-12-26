const fs=require('fs'),assert=require('assert'),nodes={shift:{value:15},grip:{setAttribute(){}}};global.document={getElementById:k=>nodes[k]??={}};
eval(fs.readFileSync('index.html','utf8').split('<script>')[1].split('</script>')[0]);
for(let n=0;n<=25;n++){nodes.shift.value=n;nodes.shift.oninput();assert(nodes.result.textContent.includes(((99-n)/100).toFixed(2)));assert.equal(nodes.result.textContent.includes('低于'),n>=21)}
nodes.reset.onclick();console.log(nodes.result.textContent)

