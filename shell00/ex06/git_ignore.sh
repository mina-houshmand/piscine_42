                                      
repo_rootdirectory=$(git rev-parse --show-toplevel)                                               
if [ -n "$repo_rootdirectory" ]; then                        
    cd "$repo_rootdirectory"
    git ls-files --ignored --exclude-standard -o
else
    echo "Not inside a Git repository."
fi




